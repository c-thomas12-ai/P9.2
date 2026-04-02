#include <iostream>
using namespace std;

// return true if the values are in increasing order
bool isSortedIncreasing(int values[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (values[i] > values[i + 1])
            return false;
    }
    return true;
}

// return true if the values are in decreasing order
bool isSortedDecreasing(int values[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (values[i] < values[i + 1])
            return false;
    }
    return true;
}

// return true if the values have adjacent duplicates
bool hasAdjacentDuplicates(int values[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (values[i] == values[i + 1])
            return true;
    }
    return false;
}

// return true if the values have duplicates
bool hasDuplicates(int values[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (values[i] == values[j])
                return true;
        }
    }
    return false;
}

int main() {
    const int SIZE = 6;
    int arr[SIZE];

    for (int i = 0; i < SIZE; i++) {
        cout << "Enter integer #" << i << ": ";
        cin >> arr[i];
    }

    if (isSortedIncreasing(arr, SIZE))
        cout << "The data is increasing.\n";
    else
        cout << "The data is not increasing.\n";

    if (isSortedDecreasing(arr, SIZE))
        cout << "The data is decreasing.\n";
    else
        cout << "The data is not decreasing.\n";

    if (hasAdjacentDuplicates(arr, SIZE))
        cout << "The data has adjacent duplicates.\n";
    else
        cout << "The data does not have adjacent duplicates.\n";

    if (hasDuplicates(arr, SIZE))
        cout << "The data has duplicates.\n";
    else
        cout << "The data does not have duplicates.\n";

	system("pause");

    return 0;
}