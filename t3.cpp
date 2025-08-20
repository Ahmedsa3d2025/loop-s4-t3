#include <iostream>
using namespace std;

int main() {
    int number;

    do {
        cout << "Enter a number greater than 10: "<<number;
        cin >> number;                    
    } while (number <= 10);                 
    number++;

    cout << "Good job! You entered " << number << ".\n";
    return 0;
}

