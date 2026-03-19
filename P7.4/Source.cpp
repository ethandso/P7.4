#include <iostream>
#include <cmath>


using namespace std;

int firstDigit(int x) {
    while (x >= 10) {
        x /= 10;
    }
    return x;
}

int lastDigit(int x) {
    return x % 10;
}

int digitCount(int x) {
    if (x == 0) return 1; 
    int count = 0;
    while (x > 0) {
        x /= 10;
        count++;
    }
    return count;
}


int main() {

    int input;
    int num; 
    cout << "Enter number or Q to quit: ";

    
    while (cin >> input) {
        num = input;

        cout << "First digit: " << firstDigit(num) << " ";
        cout << "Last digit: " << lastDigit(num) << " ";
        cout << "Number of digits: " << digitCount(num) << endl;

        cout << "Enter number or Q to quit: ";
    }

    return 0;




	return 0;

}