

#include <iostream>
#include <vector>
#include<string>
using namespace std;


class Person
{
private:
    string name;
    int age;
    int id;

public:
    Person(string name, int age, int id)
    {
        this->name = name;
        this->age = age;
        this->id = id;
    }

    string getname() { return name; }
    int getage() { return age; }
    int getid() { return id; }

    void displayinf()
    {
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "id: " << id << endl;
    }
};


class Patient : public Person
{
private:
    string disease;
    int roomNumber;
    bool emergency;

public:
    Patient(string name, int age, int id,
        string disease, int roomNumber, bool emergency)
        : Person(name, age, id)
    {
        this->disease = disease;
        this->roomNumber = roomNumber;
        this->emergency = emergency;
    }

    void displayInfo()
    {
       
        Person::displayinf();

        cout << "Disease: " << disease << endl;
        cout << "Room Number: " << roomNumber << endl;
        cout << "Emergency: " << (emergency ? "Yes" : "No") << endl;
    }
};


class Doctor : public Person
{
private:
    string specialization;
    double salary;
    bool available;

public:
    Doctor(string name, int age, int id,
        string specialization, double salary, bool available)
        : Person(name, age, id)
    {
        this->specialization = specialization;
        this->salary = salary;
        this->available = available;
    }

    void displayInfo()
    {
        Person::displayinf();

        cout << "Specialization: " << specialization << endl;
        cout << "Salary: " << salary << endl;
        cout << "Available: " << (available ? "Yes" : "No") << endl;
    }
};


class HospitalSystem
{
private:
    vector<Patient> patients;
    vector<Doctor> doctors;

public:

    void addPatient()
    {
        string name, disease;
        int age, id, roomNumber;
        bool emergency;

        cout << "Enter Patient ID: ";
        cin >> id;

        for (int i = 0; i < patients.size(); i++)
        {
            if (patients[i].getid() == id)
            {
                cout << "This ID already exists!\n";
                return;
            }
        }

        cout << "Enter Patient Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter Disease: ";
        cin.ignore();
        getline(cin, disease);

        cout << "Enter Room Number: ";
        cin >> roomNumber;

        cout << "Is Emergency? (1 Yes / 0 No): ";
        cin >> emergency;

        Patient p(name, age, id, disease, roomNumber, emergency);

        patients.push_back(p);

        cout << "Patient Added Successfully!\n";
    }

    void showPatients()
    {
        if (patients.empty())
        {
            cout << "No Patients Found!\n";
            return;
        }

        for (int i = 0; i < patients.size(); i++)
        {
            cout << "\n-------------------\n";
            patients[i].displayInfo();
        }
    }
    //========= Dr======
    void addDoctor()
    {
        string name, specialization;
        int age, id, salary;
        bool available;

        cout << "Enter dr ID: ";
        cin >> id;

        for (int i = 0; i < doctors.size(); i++)
        {
            if (doctors[i].getid() == id)
            {
                cout << "This ID already exists!\n";
                return;
            }
        }

        cout << "Enter doctors Name: ";
        cin.ignore();
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;

        cout << "Enter : specialization :";
        cin.ignore();
        getline(cin, specialization);

        cout << "Enter the salary : ";
        cin >> salary;

       //////cin >> available;

        Doctor p(name, age, id, specialization, salary, available=1);

        doctors.push_back(p);

        cout << "Doctor Added Successfully!\n";
    }
    void showDoctors()
    {
        if (doctors.empty())
        {
            cout << "No doctors Found!\n";
            return;
        }

        for (int i = 0; i < doctors.size(); i++)
        {
            cout << "\n-------------------\n";
            doctors[i].displayInfo();
        }
    }

};

int main()
{
    HospitalSystem hospital;

    int choice;

    do
    {
        cout << "\n===== Hospital System =====\n";
        cout << "1. Add Patient\n";
        cout << "2. Show Patients\n";
        cout<<"3. Add dr\n";
        cout << "4.Show dr\n ";
        cout << "0. Exit\n";

        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            hospital.addPatient();
            break;

        case 3:
            hospital.addDoctor();
            break;
        case 4:
            hospital.showDoctors();
            break;

        case 2:
            hospital.showPatients();
            break;

        case 0:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);

    return 0;
}



