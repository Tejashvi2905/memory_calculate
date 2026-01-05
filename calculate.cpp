#include <iostream>
#include <vector>
using namespace std;

// Class Template
template <class T>
class MemoryCalculate {
private:
    T id;
    string name;

public:
    // Constructor
    MemoryCalculate(T id, string name) {
        this->id = id;
        this->name = name;
    }

    // Getter for ID
    T getId() {
        return id;
    }

    // Display Student Details
    void display() {
        cout << "ID: " << id << " | Name: " << name << endl;
    }
};

int main() {
    vector<MemoryCalculate<int>> students;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            cout << "Enter Student ID: ";
            cin >> id;
            cout << "Enter Student Name: ";
            cin >> name;

            // Add student using push_back
            students.push_back(MemoryCalculate<int>(id, name));
            cout << "Student Added Successfully!\n";
        }

        else if (choice == 2) {
            cout << "\n--- Student List ---\n";
            for (auto &student : students) {
                student.display();
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to Remove: ";
            cin >> id;

            bool found = false;
            for (auto it = students.begin(); it != students.end(); it++) {
                if (it->getId() == id) {
                    students.erase(it);
                    cout << "Student Removed Successfully!\n";
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Student Not Found!\n";
            }
        }

        else if (choice == 4) {
            int id;
            cout << "Enter ID to Search: ";
            cin >> id;

            bool found = false;
            for (auto &student : students) {
                if (student.getId() == id) {
                    cout << "Student Found:\n";
                    student.display();
                    found = true;
                    break;
                }
            }
            if (!found) {
                cout << "Student Not Found!\n";
            }
        }

    } while (choice != 5);

    return 0;
}
