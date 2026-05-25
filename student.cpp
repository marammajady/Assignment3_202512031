#include <iostream>
#include "student.h"

using namespace std;

Student students[100];
int studentCount = 0;

void addStudent() {
    if (studentCount >= 100) return;
    cout << "Enter Student ID: ";
    cin >> students[studentCount].id;
    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, students[studentCount].name);
    cout << "Enter Age: ";
    cin >> students[studentCount].age;
    cin.ignore();
    cout << "Enter Course: ";
    getline(cin, students[studentCount].course);
    studentCount++;
    cout << "Added successfully!" << endl;
}

void displayStudents() {
    if (studentCount == 0) { cout << "No students!" << endl; return; }
    for (int i = 0; i < studentCount; i++) {
        cout << "\nID: " << students[i].id << " | Name: " << students[i].name << " | Age: " << students[i].age << " | Course: " << students[i].course << endl;
    }
}

void searchStudent() {
    int searchId;
    cout << "Enter ID to search: ";
    cin >> searchId;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == searchId) {
            cout << "Found! Name: " << students[i].name << endl;
            return;
        }
    }
    cout << "Not found!" << endl;
}

void updateStudent() {
    int updateId;
    cout << "Enter ID to update: ";
    cin >> updateId;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == updateId) {
            cin.ignore();
            cout << "Enter New Name: ";
            getline(cin, students[i].name);
            cout << "Enter New Age: ";
            cin >> students[i].age;
            cin.ignore();
            cout << "Enter New Course: ";
            getline(cin, students[i].course);
            return;
        }
    }
}

void deleteStudent() {
    int deleteId;
    cout << "Enter ID to delete: ";
    cin >> deleteId;
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == deleteId) {
            for (int j = i; j < studentCount - 1; j++) {
                students[j] = students[j + 1];
            }
            studentCount--;
            cout << "Deleted!" << endl;
            return;
        }
    }
}