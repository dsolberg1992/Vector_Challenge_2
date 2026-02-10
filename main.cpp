#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>
#include <cmath>
#include <limits>

using namespace std;

void addGrade(vector<double>& studentGrades, double x) {
    if (x >= 0 && x <= 100) {
        studentGrades.push_back(x);
    }
    else {
        cout << "Invalid Input" << endl;
    }
}

void displayGrades(vector<double>& studentGrades) {
    if (studentGrades.size() == 0) {
        cout << "There are no grades" << endl;
        return;
    }
    for (int i = 0; i < studentGrades.size(); i++) {
        cout << studentGrades[i] << endl;
    }
}

void calculateAverage(vector<double>& studentGrades) {
    double totG = 0;
    double avgG = 0;
    if (studentGrades.size() > 0) {
        for (int i = 0; i < studentGrades.size(); i++) {
            totG += studentGrades[i];
        }
        avgG = totG / studentGrades.size();
        cout << "The average grade is: " << avgG << endl;
    }
    else {
        cout << "There are no grades" << endl;
    }
}

void findHighLow(vector<double>& studentGrades) {
    if (studentGrades.size() > 0) {
        double highestG = studentGrades[0];
        double lowestG = studentGrades[0];
        for (int i = 1; i < studentGrades.size(); i++) {
            if (studentGrades[i] > highestG) {
                highestG = studentGrades[i];
            }
            if (studentGrades[i] < lowestG) {
                lowestG = studentGrades[i];
            }
        }
        cout << "Highest grade is: " << highestG << endl;
        cout << "Lowest grade is: " << lowestG << endl;
    }
    else {
        cout << "There are no grades" << endl;
    }
}

void countAboveThreshold(vector<double>& studentGrades, double x) {
    if (studentGrades.size() == 0) {
        cout << "There are no grades" << endl;
        return;
    }
    for (int i = 0; i < studentGrades.size(); i++) {
        if (studentGrades[i] > x) {
            cout << studentGrades[i] << endl;
        }
    }
}

int main() {
    int choice = 0;
    double x = 0;

    vector<double> studentGrades;
    do {
        cout << "---- MENU ----" << endl;
        cout << "1. Add a grade" << endl;
        cout << "2. Display all grades" << endl;
        cout << "3. Calculate Avg Grade" << endl;
        cout << "4. Find highest and lowest grade" << endl;
        cout << "5. Count grades above a threshold" << endl;
        cout << "6. Exit" << endl;

        cin >> choice;
        while (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid Input" << endl;
            cin >> choice;
        }

        switch (choice) {
            case 1:
                cout << "Enter a numerical grade to add" << endl;
                cin >> x;
                while (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Input" << endl;
                    cin >> x;
                }
                addGrade(studentGrades, x);
                break;
            case 2:
                displayGrades(studentGrades);
                break;
            case 3:
                calculateAverage(studentGrades);
                break;
            case 4:
                findHighLow(studentGrades);
                break;
            case 5:
                cout << "Enter a threshhold" << endl;
                cin >> x;
                while (cin.fail()) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid Input" << endl;
                    cin >> x;
                }
                countAboveThreshold(studentGrades, x);
                break;
            case 6:
                cout << "Quitting..." << endl;
                break;
        }

    }
    while (choice != 6);

    return 0;
}