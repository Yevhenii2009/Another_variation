#include <iostream>
using namespace std;
int main() {
    int childMax, teenMax, adultMax, age;
    int errors = 0;
    // Child
    string maxAge = "Enter max age for child: ";
    string invalid = "Invalid. Try again.\n";
    while (errors < 10) {
        cout << maxAge;
        cin >> childMax;

        if (!cin.fail() && childMax > 0)
            break;

        cin.clear();
        cin.ignore(10000, '\n');
        cout << invalid;
        errors++;
    }

    // Teen
    string maxTeen = "Enter max age for teenager: ";
    while (errors < 10) {
        cout << maxTeen;
        cin >> teenMax;

        if (!cin.fail() && teenMax > childMax)
            break;

        cin.clear();
        cin.ignore(10000, '\n');
        cout << invalid;
        errors++;
    }

    // Adult
    string adultText = "Enter max age for adult: ";
    while (errors < 10) {
        cout << adultText;
        cin >> adultMax;

        if (!cin.fail() && adultMax > teenMax)
            break;

        cin.clear();
        cin.ignore(10000, '\n');
        cout << invalid;
        errors++;
    }

    // Age
    string personAge = "Enter person's age: ";
    while (errors < 10) {
        cout << personAge;
        cin >> age;

        if (!cin.fail() && age >= 0 && age <= adultMax)
            break;

        cin.clear();
        cin.ignore(10000, '\n');
        cout << invalid;
        errors++;
    }

    // Final check
    string mocking = "You are mocking the system.\n";
    if (errors >= 10) {
        cout << mocking;
        return 0;
    }

    // Result
    string resultChild = "Result: child\n";
    string resultTeen = "Result: teenager\n";
    string resultAdult = "Result: adult\n";
    if (age <= childMax) cout << resultChild;
    else if (age <= teenMax) cout << resultTeen;
    else cout << resultAdult;

    return 0;
}