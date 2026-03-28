/*
    Name: Iteoluwakiisi Olaniyan
    Assignment: M01 Programming Assignment (1)
    Date: 03/27/2026

    Description:
    Converts a Roman numeral entered by the user to an
    integer and prints either the Roman numeral or integer.
*/


#include <iostream>
#include <string>
using namespace std;

class romanType {
private:
    string roman;
    int value;

    int romanCharToInt(char c) {
        switch (c) {
            case 'M': return 1000;
            case 'D': return 500;
            case 'C': return 100;
            case 'L': return 50;
            case 'X': return 10;
            case 'V': return 5;
            case 'I': return 1;
            default: return 0;
        }
    }

public:
    void setRoman(string r) {
        roman = r;
        value = convertToInt();
    }

    int convertToInt() {
        int total = 0;
        for (size_t i = 0; i < roman.length(); i++) {
            int current = romanCharToInt(roman[i]);
            int next = (i + 1 < roman.length()) ? romanCharToInt(roman[i + 1]) : 0;
            if (current < next)
                total -= current;
            else
                total += current;
        }
        return total;
    }

    void printRoman() {
        cout << "Roman numeral: " << roman << endl;
    }

    void printInteger() {
        cout << "Integer value: " << value << endl;
    }
};

int main() {
    string input;
    char choice;

    do {
        cout << "Enter a Roman numeral: ";
        cin >> input;

        romanType obj;
        obj.setRoman(input);

        cout << "Do you want to print as Roman numeral (R) or Integer (I)? ";
        cin >> choice;

        if (choice == 'R' || choice == 'r') {
            obj.printRoman();
        } else if (choice == 'I' || choice == 'i') {
            obj.printInteger();
        } else {
            cout << "Invalid choice! Showing both:" << endl;
            obj.printRoman();
            obj.printInteger();
        }

        cout << "Do you want to enter another numeral? (Y/N): ";
        cin >> choice;
    } while (choice == 'Y' || choice == 'y');

    cout << "Program ended." << endl;
    return 0;
}