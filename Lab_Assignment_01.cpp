// Lab Assignment-No: 01
// Name: Waqar
// Registration Number: 22861
// Course: Software Construction and Development

#include <iostream>
#include <cmath>
#include <string>
using namespace std;

// ---------- Task-04 Function ----------
bool isArmstrong(int num) {
    int original = num, sum = 0, digit;
    while (num > 0) {
        digit = num % 10;
        sum += pow(digit, 3);
        num /= 10;
    }
    return (sum == original);
}

// ---------- Main Program ----------
int main() {
    // Task-01: Print Name, Registration Number, and Course Name
    cout << "Name: Waqar" << endl;
    cout << "Registration Number: 22861" << endl;
    cout << "Course: Software Construction and Development" << endl << endl;

    // Task-02: Input Name, Roll Number, and GPA of 3 Students
#include <string>

    string name;
    int roll;
    float gpa;

    for (int i = 1; i <= 3; i++) {
        cout << "Enter name of student " << i << ": ";
        cin.ignore();  // clear input buffer before getline
        getline(cin, name);

        cout << "Enter roll number: ";
        cin >> roll;

        cout << "Enter GPA: ";
        cin >> gpa;

        cout << "\nStudent " << i << " Information:\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << roll << endl;
        cout << "GPA: " << gpa << "\n\n";
    }



    // Task-03: Calculate and Display Grade Based on Marks
    int marks;
    cout << "Enter your marks (0-100): ";
    cin >> marks;

    if (marks >= 90)
        cout << "Grade: A+" << endl;
    else if (marks >= 80)
        cout << "Grade: A" << endl;
    else if (marks >= 70)
        cout << "Grade: B" << endl;
    else if (marks >= 60)
        cout << "Grade: C" << endl;
    else if (marks >= 50)
        cout << "Grade: D" << endl;
    else
        cout << "Grade: F (Fail)" << endl;

    // Task-04: Check Armstrong Number
    int number;
    cout << "\nEnter a number to check Armstrong: ";
    cin >> number;

    if (isArmstrong(number))
        cout << number << " is an Armstrong number." << endl;
    else
        cout << number << " is not an Armstrong number." << endl;

    // Task-05: Find Maximum and Minimum in an Array
    int arr1[10];
    cout << "\nEnter 10 integers:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr1[i];
    }

    int maxVal = arr1[0], minVal = arr1[0];
    for (int i = 1; i < 10; i++) {
        if (arr1[i] > maxVal) maxVal = arr1[i];
        if (arr1[i] < minVal) minVal = arr1[i];
    }

    cout << "Maximum Value: " << maxVal << endl;
    cout << "Minimum Value: " << minVal << endl;

    // Task-06: Implement Linear Search
    int arr2[10], value, found = 0;
    cout << "\nEnter 10 integers for linear search:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr2[i];
    }

    cout << "Enter value to search: ";
    cin >> value;

    for (int i = 0; i < 10; i++) {
        if (arr2[i] == value) {
            cout << "Value found at index " << i << endl;
            found = 1;
            break;
        }
    }
    if (!found) cout << "Value not found in the array." << endl;

    // Task-07: Sort Array Using Bubble Sort (Ascending Order)
    int arr3[10];
    cout << "\nEnter 10 integers to sort:\n";
    for (int i = 0; i < 10; i++) {
        cin >> arr3[i];
    }

    for (int i = 0; i < 9; i++) {
        for (int j = 0; j < 9 - i; j++) {
            if (arr3[j] > arr3[j + 1]) {
                int temp = arr3[j];
                arr3[j] = arr3[j + 1];
                arr3[j + 1] = temp;
            }
        }
    }

    cout << "Sorted Array in Ascending Order:\n";
    for (int i = 0; i < 10; i++) {
        cout << arr3[i] << " ";
    }
    cout << endl;

    return 0;
}

