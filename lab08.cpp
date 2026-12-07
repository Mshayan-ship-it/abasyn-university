
#include <iostream>
using namespace std;

// Task 1: Student Structure
struct Student {
    string name;
    int roll;
    float gpa;
};

// Task 2: Laptop Structure
struct Laptop {
    string brand;
    int ram;
    float price;
};

// Task 3: Rectangle Structure
struct Rectangle {
    float length;
    float width;
};

int main() {
    int choice;

    cout << "===== LAB 8: STRUCTURES =====" << endl;
    cout << "1. Student Information" << endl;
    cout << "2. Laptop Information" << endl;
    cout << "3. Rectangle Area and Perimeter" << endl;
    cout << "4. GPA Comparison" << endl;

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice) {

        case 1: {
            Student s;

            cout << "\nEnter student name: ";
            cin >> s.name;

            cout << "Enter roll number: ";
            cin >> s.roll;

            cout << "Enter GPA: ";
            cin >> s.gpa;

            cout << "\nStudent Information" << endl;
            cout << "Name: " << s.name << endl;
            cout << "Roll Number: " << s.roll << endl;
            cout << "GPA: " << s.gpa << endl;

            break;
        }

        case 2: {
            Laptop l;

            cout << "\nEnter laptop brand: ";
            cin >> l.brand;

            cout << "Enter RAM in GB: ";
            cin >> l.ram;

            cout << "Enter laptop price: ";
            cin >> l.price;

            cout << "\nLaptop Specifications" << endl;
            cout << "Brand: " << l.brand << endl;
            cout << "RAM: " << l.ram << " GB" << endl;
            cout << "Price: " << l.price << endl;

            break;
        }

        case 3: {
            Rectangle r;

            cout << "\nEnter rectangle length: ";
            cin >> r.length;

            cout << "Enter rectangle width: ";
            cin >> r.width;

            float area = r.length * r.width;
            float perimeter = 2 * (r.length + r.width);

            cout << "\nArea: " << area << endl;
            cout << "Perimeter: " << perimeter << endl;

            break;
        }

        case 4: {
            Student s1, s2;

            cout << "\nEnter first student name, roll and GPA: ";
            cin >> s1.name >> s1.roll >> s1.gpa;

            cout << "Enter second student name, roll and GPA: ";
            cin >> s2.name >> s2.roll >> s2.gpa;

            if (s1.gpa > s2.gpa) {
                cout << "\nHigher GPA Student: " << s1.name << endl;
                cout << "GPA: " << s1.gpa << endl;
            }
            else if (s2.gpa > s1.gpa) {
                cout << "\nHigher GPA Student: " << s2.name << endl;
                cout << "GPA: " << s2.gpa << endl;
            }
            else {
                cout << "\nBoth students have equal GPA" << endl;
            }

            break;
        }

        default:
            cout << "\nInvalid choice!" << endl;
    }

    return 0;
}
