#include <iostream>
using namespace std;

int main() {

    int array[] = {10, 20, 30, 40, 50};

    int i; 

    cout << "Enter an index of your choice: ";

    cin >> i;

    try {

        if ( i < 0 || i >= 5 ) {

            throw out_of_range("Index is out of range");

        }

        cout << "the value at the index " << i << " is " << array[i] << endl;

    }

    catch (const out_of_range& e) {

        cout << "The error is: " << e.what() << endl;

    }

    return 0;

}