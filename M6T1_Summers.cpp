/*
CSC 134
M6T1
Nick Summers
12/2/26
*/

#include <iostream>
#include <string>
using namespace std;

// Function Declarations
void method1();
void method2();

int main() {
    method1();
    method2();

    return 0;
}

// Method 1 - Without arrays
void method1() {
    const int SIZE = 5;
    string days[SIZE] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};

    int count = 0;
    int cars_today;
    int cars_total = 0;
    double cars_average = 0.0;

    cout << "Enter the number of cars counted each day." << endl;

    while (count < SIZE) {
        cout << days[count] << ": ";
        cin >> cars_today;

        cars_total += cars_today;
        count++;
    }

    cars_average = (double)cars_total / SIZE;

    cout << "\nTotal cars: " << cars_total << endl;
    cout << "Average cars per day: " << cars_average << endl;
}

// Method 2 - Using arrays
void method2() {
    const int SIZE = 5;

    string days[SIZE] = {"Monday", "Tuesday", "Wednesday", "Thursday", "Friday"};
    int cars[SIZE];

    int cars_total = 0;
    double cars_average = 0.0;

    cout << "\nEnter the number of cars counted each day." << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << ": ";
        cin >> cars[i];

        cars_total += cars[i];
    }

    cout << "\nDay\t\tCars" << endl;

    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
    }

    cars_average = (double)cars_total / SIZE;

    cout << "\nTotal cars: " << cars_total << endl;
    cout << "Average cars per day: " << cars_average << endl;

    }