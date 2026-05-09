#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class Student {
public:
    int roll;
    string name;
    int age;

    void addStudent() {
        ofstream file("students.txt", ios::app);

        cout << "Enter Roll Number: ";
        cin >> roll;

        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;

        file << roll << " " << name << " " << age << endl;

        file.close();

        cout << "\nStudent Added Successfully!\n";
    }

    void displayStudents() {
        ifstream file("students.txt");

        cout << "\nStudent Records:\n";

        while (file >> roll) {
            file.ignore();
            getline(file, name, ' ');
            file >> age;

            cout << "Roll No: " << roll << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "-------------------\n";
        }

        file.close();
    }

    void searchStudent() {
        ifstream file("students.txt");

        int searchRoll;
        bool found = false;

        cout << "Enter Roll Number to Search: ";
        cin >> searchRoll;

        while (file >> roll) {
            file.ignore();
            getline(file, name, ' ');
            file >> age;

            if (roll == searchRoll) {
                cout << "\nStudent Found!\n";
                cout << "Roll No: " << roll << endl;
                cout << "Name: " << name << endl;
                cout << "Age: " << age << endl;
                found = true;
            }
        }

        if (!found) {
            cout << "\nStudent Not Found!\n";
        }

        file.close();
    }
};

int main() {
    Student s;
    int choice;

    do {
        cout << "\n===== Student Management System =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                s.addStudent();
                break;

            case 2:
                s.displayStudents();
                break;

            case 3:
                s.searchStudent();
                break;

            case 4:
                cout << "Exiting Program...\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while(choice != 4);

    return 0;
}