#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    float marks;
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    cout << "Enter Roll No: ";
    cin >> s.rollNo;
    cin.ignore();

    cout << "Enter Name: ";
    getline(cin, s.name);

    cout << "Enter Marks: ";
    cin >> s.marks;

    file << s.rollNo << " " << s.name << " " << s.marks << endl;
    file.close();

    cout << "Student Added Successfully!\n";
}

void displayStudents() {
    ifstream file("students.txt");

    int roll;
    string name;
    float marks;

    cout << "\nStudent Records:\n";

    while (file >> roll >> name >> marks) {
        cout << "Roll No: " << roll
             << " Name: " << name
             << " Marks: " << marks << endl;
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n===== STUDENT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                cout << "Thank You!\n";
                break;

            default:
                cout << "Invalid Choice!\n";
        }

    } while (choice != 3);

    return 0;
}
