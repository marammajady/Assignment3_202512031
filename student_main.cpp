#include <iostream>
#include "student.h"

using namespace std;

int main() {
    int choice;
    
    while (true) {
        cout << "\n1. Add Student\n2. Display All\n3. Search\n4. Update\n5. Delete\n6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        
        if (choice == 1) addStudent();
        else if (choice == 2) displayStudents();
        else if (choice == 3) searchStudent();
        else if (choice == 4) updateStudent();
        else if (choice == 5) deleteStudent();
        else if (choice == 6) break;
        else cout << "Invalid choice!" << endl;
    }
    return 0;
}