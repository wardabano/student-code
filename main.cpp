#include "Student.h"

int main() {
    // Object 1: Default constructor
    Student s1;
    s1.displayInfo();

    // Object 2: Parameterized constructor
    Student s2("Ali", 20, 101, 3.8);
    s2.displayInfo();

    // Object 3: Using default constructor + setters
    Student s3;
    s3.setName("warda");
    s3.setAge(19);
    s3.setRollNo(57);
    s3.setGPA(3.4);
    s3.displayInfo();

    return 0;
}