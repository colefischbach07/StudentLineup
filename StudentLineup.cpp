/*
filename: StudentLineup.cpp
programmer: cole fischbach
date:11/18/2025
purpose:
    A teacher has asked all her students to line up according to their first name. For example,
    in one class Amy will be at the front of the line, and Yolanda will be at the end. Write a
    program that reads the student names from the file LineUp.txt that is provided for you on
    the Canvas assignment. The program should read names from the file until there is no
    more data to read. Once all the names have been read, it reports the number of students in
    the class, which student would be at the front of the line, and which one would be at the
    end of the line. You may assume that no two students have the same name.
 
    */

#include <iostream>
#include <fstream>
#include <string>


using namespace std;

int main() {

    int count = 0;
    string first;
    string last;
    string name;

    ifstream inFile;
    inFile.open("LineUp.txt");

    if (!inFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    inFile >> name;


    first = name;
    last = name;
    count = 1;


    while (inFile >> name) {
        count++;


        if (name < first) {
            first = name;
        }

        if (name > last) {
            last = name;
        }
    }

    inFile.close();

    cout << "Total students: " << count << endl;
    cout << "First in line: " << first << endl;
    cout << "Last in line: " << last << endl;

    return 0;
}
