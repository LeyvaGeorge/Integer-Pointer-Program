/*
 * This application asks user for 3 int values.
 * The variable is a pointer int. 
 * Requirments to use new operator and delete operator to management memory.
*/

#include <iostream>
#include <limits> // recured to clear the input buffer ingore()
using namespace std;

void fillArray(int* arr, int size);
void printArray(int* arr, int size);

int main() {
    int size = 3;
    int* x = new int[size];
    fillArray(x, size);
    printArray(x, size);
    delete x;
}

void fillArray(int *arr, int size){
    for (int i = 0; i < size; i++){
        try{
            cout << "Enter integer " << (i + 1) << ": ";
            cin >> arr[i];

            if (cin.fail()) {
                throw "Invalid input\n";
            }
        }
        catch (const char* errorMessage) {
            cout << "Error: " << errorMessage << endl;
            cin.clear(); //Reset the error flag 
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); //Flushes buffer from garbage input
            i--; // doesn't loop to next item
        }
    }
}

void printArray(int* arr, int size) {
    for (int i = 0; i < size; i++){
        cout << "Value " << (i + 1) << ": " << arr[i] << endl;
    }
}