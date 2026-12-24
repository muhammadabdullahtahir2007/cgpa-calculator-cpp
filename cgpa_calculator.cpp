#include <iostream>
#include <string>
using namespace std;

double getGradePoints(string grade) {
if (grade == "A" || grade == "a" || grade == "A+" || grade == "a+") 
{
return 4.0;
    } 
	else if (grade == "A-" || grade == "a-") {
        return 3.67;
    } else if (grade == "B+" || grade == "b+") {
        return 3.33;
    } else if (grade == "B" || grade == "b") {
        return 3.0;
    } else if (grade == "B-" || grade == "b-") {
        return 2.67;
    } else if (grade == "C+" || grade == "c+") {
        return 2.33;
    } else if (grade == "C" || grade == "c") {
        return 2.0;
    } else if (grade == "C-" || grade == "c-") {
        return 1.67;
    } else if (grade == "D+" || grade == "d+") {
        return 1.33;
    } else if (grade == "D" || grade == "d") {
        return 1.0;
    } else if (grade == "F" || grade == "f") {
        return 0.0;
    } else {
        return -1.0; 
    }
}

double calculateSGPA() {
    int numCourses;
    cout << "\nEnter number of courses (max 15): ";
    cin >> numCourses;
    if (numCourses <= 0 || numCourses > 15) {
    cout << "Invalid number of courses!" << endl;
    return 0.0;
    }
string courseNames[15];
string grades[15];
double credits[15];
double totalGradePoints = 0.0;
double totalCredits = 0.0;
for (int i = 0; i < numCourses; i++) {
cout << "\nCourse " << (i + 1) << " name (no spaces, e.g. Calculus): ";
cin >> courseNames[i];
cout << "Credit hours for " << courseNames[i] << ": ";
cin >> credits[i];
double gp;
        do {
            cout << "Grade (A, A-, B+, B, B-, C+, C, C-, D+, D, F): ";
            cin >> grades[i];
            gp = getGradePoints(grades[i]);
            if (gp == -1.0) {
                cout << "Invalid grade! Try again." << endl;
            }
        } while (gp == -1.0);
        totalGradePoints = totalGradePoints + (gp * credits[i]);
        totalCredits = totalCredits + credits[i];
    }

    cout << "\n--- Semester Summary ---" << endl;
    for (int i = 0; i < numCourses; i++) {
        cout << courseNames[i] << " | Credits: " << credits[i] << " | Grade: " << grades[i] << endl;
    }
    if (totalCredits == 0) {
        return 0.0;
    }
    double sgpa = totalGradePoints / totalCredits;
    cout << "\n>> Total Credits: " << totalCredits << endl;
    cout << ">> Your SGPA is: " << sgpa << endl;
    return sgpa;
}
int main() {
    int choice;
    cout << "===================================" << endl;
    cout << "    SGPA / CGPA Calculator (C++)   " << endl;
    cout << "===================================" << endl;
    do {
        cout << "\n1. Calculate Single Semester SGPA" << endl;
        cout << "2. Calculate Overall CGPA" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice (1-3): ";
        cin >> choice;
        if (choice == 1) {
            calculateSGPA();
        } 
        else if (choice == 2) {
int totalSem;
cout << "\nEnter number of semesters (max 12): ";
cin >> totalSem;
if (totalSem <= 0 || totalSem > 12) 
{
cout << "Invalid number of semesters!" << endl;
} 
else 
{              
double semSGPA[12];
double semCredits[12];
double weightedSum = 0.0;
double totalCredits = 0.0;
for (int i = 0; i < totalSem; i++) {
cout << "\nSemester " << (i + 1) << " SGPA: ";
cin >> semSGPA[i];
cout << "Semester " << (i + 1) << " Credit Hours: ";
cin >> semCredits[i];
weightedSum = weightedSum + (semSGPA[i] * semCredits[i]);
totalCredits = totalCredits + semCredits[i];
}
if (totalCredits > 0) 
{
double cgpa = weightedSum / totalCredits;
cout << "\n>> Overall CGPA: " << cgpa << endl;
} 
else 
{
cout << "Total credits cannot be zero!" << endl;
}
}
} 
else if (choice == 3) {
cout << "\nGoodbye! Best of luck for your exams." << endl;
} 
else
{
cout << "\nInvalid choice! Please enter 1, 2, or 3." << endl;
}
}
while (choice != 3);
return 0;
}