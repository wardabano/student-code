#include "Student.h"
#include<iostream>
#include<iomanip>
using namespace std;

// Default constructor
Student::Student() {
    name = "Unknown";
    age = 0;
    rollNo = 0;
    gpa = 0.0;
    cout << "Default constructor called for " << name << endl;
}

// Parameterized constructor
Student::Student(string n, int a, int r, double g) {
    name = n;
    age = a;
    rollNo = r;
    gpa = g;
    cout << "Parameterized constructor called for " << name << endl;
}

// Destructor
Student::~Student() {
    cout << "Destructor called for " << name << endl;
}

// Setter methods
void Student::setName(string n) { name = n; }
void Student::setAge(int a) { age = a; }
void Student::setRollNo(int r) { rollNo = r; }
void Student::setGPA(double g) { gpa = g; }

// Getter methods
string Student::getName() { return name; }
int Student::getAge() { return age; }
int Student::getRollNo() { return rollNo; }
double Student::getGPA() { return gpa; }

// Calculate grade based on GPA
char Student::calculateGrade() {
    if (gpa >= 3.7)
        return 'A';
    else if (gpa >= 3.0)
        return 'B';
    else if (gpa >= 2.0)
        return 'C';
    else
        return 'F';
}

// Display student information
void Student::displayInfo() {
    cout << "-----------------------------------" << endl;
    cout << "Name: " << name << " | Age: " << age
        << " | Roll No: " << rollNo
        << " | GPA: " << gpa
        << " | Grade: " << calculateGrade() << endl;
    cout << "-----------------------------------" << endl;
}