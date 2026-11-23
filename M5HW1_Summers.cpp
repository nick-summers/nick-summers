
// CSC 134
// M5HW1 - Silver
// Nick Summers
// 11/22/26

#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    // Question 1 - Average Rainfall

    string month1, month2, month3;
    double rain1, rain2, rain3;
    double average;

    cout << "Enter month: ";
    cin >> month1;

    cout << "Enter rainfall for " << month1 << " in inches: ";
    cin >> rain1;

    cout << "Enter month: ";
    cin >> month2;

    cout << "Enter rainfall for " << month2 << " in inches: ";
    cin >> rain2;

    cout << "Enter month: ";
    cin >> month3;

    cout << "Enter rainfall for " << month3 << " in inches: ";
    cin >> rain3;

    average = (rain1 + rain2 + rain3) / 3.0;

    cout << fixed << setprecision(2);
    cout << "The average rainfall for " << month1 << ", "
         << month2 << ", and " << month3 << " is "
         << average << " inches." << endl;


    // Question 2 - Volume of a Block

    double width, length, height, volume;

    cout << "Enter the width of the block: ";
    cin >> width;

    cout << "Enter the length of the block: ";
    cin >> length;

    cout << "Enter the height of the block: ";
    cin >> height;

    // Input validation
    if (width <= 0 || length <= 0 || height <= 0)
    {
        cout << "Error: No side can be zero or less." << endl;
    }
    else
    {
        // Calculate volume
        volume = width * length * height;

        cout << "The volume of the block is: "
             << volume << endl;
    }


    // Question 3 - Roman Numerals

    int number;

    cout << "Enter a number (1 - 10): ";
    cin >> number;

    if (number < 1 || number > 10)
    {
        cout << "Invalid number. Please enter a number between 1 and 10."
             << endl;
    }
    else if (number == 1)
    {
        cout << "The Roman numeral version of 1 is I." << endl;
    }
    else if (number == 2)
    {
        cout << "The Roman numeral version of 2 is II." << endl;
    }
    else if (number == 3)
    {
        cout << "The Roman numeral version of 3 is III." << endl;
    }
    else if (number == 4)
    {
        cout << "The Roman numeral version of 4 is IV." << endl;
    }
    else if (number == 5)
    {
        cout << "The Roman numeral version of 5 is V." << endl;
    }
    else if (number == 6)
    {
        cout << "The Roman numeral version of 6 is VI." << endl;
    }
    else if (number == 7)
    {
        cout << "The Roman numeral version of 7 is VII." << endl;
    }
    else if (number == 8)
    {
        cout << "The Roman numeral version of 8 is VIII." << endl;
    }
    else if (number == 9)
    {
        cout << "The Roman numeral version of 9 is IX." << endl;
    }
    else if (number == 10)
    {
        cout << "The Roman numeral version of 10 is X." << endl;
    }


    // Question 4 - Geometry Calculator

    int choice;
    double radius, base, area;
    const double PI = 3.14159;

    cout << "Geometry Calculator" << endl;
    cout << "1. Calculate the Area of a Circle" << endl;
    cout << "2. Calculate the Area of a Rectangle" << endl;
    cout << "3. Calculate the Area of a Triangle" << endl;
    cout << "4. Quit" << endl;
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    cout << fixed << setprecision(2);

    switch (choice)
    {
        case 1:
            cout << "Enter the radius of the circle: ";
            cin >> radius;

            if (radius < 0)
            {
                cout << "The radius cannot be less than zero." << endl;
            }
            else
            {
                area = PI * radius * radius;

                cout << "The area of the circle is "
                     << area << endl;
            }
            break;

        case 2:
            cout << "Enter the length of the rectangle: ";
            cin >> length;

            cout << "Enter the width of the rectangle: ";
            cin >> width;

            if (length < 0 || width < 0)
            {
                cout << "Length and width cannot be less than zero."
                     << endl;
            }
            else
            {
                area = length * width;

                cout << "The area of the rectangle is "
                     << area << endl;
            }
            break;

        case 3:
            cout << "Enter the base of the triangle: ";
            cin >> base;

            cout << "Enter the height of the triangle: ";
            cin >> height;

            if (base < 0 || height < 0)
            {
                cout << "Only enter positive values for base and height."
                     << endl;
            }
            else
            {
                area = base * height * 0.5;

                cout << "The area of the triangle is "
                     << area << endl;
            }
            break;

        case 4:
            cout << "Exiting the program." << endl;
            break;

        default:
            cout << "The valid choices are 1 through 4. "
                 << "Run the program again and select one of those."
                 << endl;
    }

    // Question 5 - Distance Traveled

    double speed;
    int hours;

    cout << "What is the speed of the vehicle in mph? ";
    cin >> speed;

    // Input validation for speed
    if (speed < 0)
    {
        cout << "Speed cannot be negative." << endl;
        return 0;
    }

    cout << "How many hours has it traveled? ";
    cin >> hours;

    // Input validation for hours
    if (hours < 1)
    {
        cout << "Time traveled must be at least 1 hour." << endl;
        return 0;
    }

    cout << endl;
    cout << "Hour    Distance Traveled" << endl;
    cout << "-------------------------" << endl;

    // Calculate distance for each hour
    for (int hour = 1; hour <= hours; hour++)
    {
        cout << setw(2) << hour
             << setw(15) << speed * hour << endl;
    }

    return 0;
}
