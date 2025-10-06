#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    
    /*Exercise 1*/
    
   /* const int SIZE = 10;
    int arr1[SIZE], arr2[SIZE];

    srand(time(0));
    for (int i = 0; i < SIZE; i++) arr1[i] = rand() % 100;

    int* ptr1 = arr1;
    int* ptr2 = arr2;

    for (int i = 0; i < SIZE; i++) *(ptr2 + i) = *(ptr1 + i);

    for (int i = 0; i < SIZE; i++) cout << arr1[i] << " ";
    cout << endl;
    for (int i = 0; i < SIZE; i++) cout << arr2[i] << " ";*/

    
    
    /*Exercise 2*/
    
    /*const int SIZE = 10;
    int arr[SIZE];

    srand(time(0));
    for (int i = 0; i < SIZE; i++) arr[i] = rand() % 100;

    int* start = arr;
    int* end = arr + SIZE - 1;

    while (start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    for (int i = 0; i < SIZE; i++) cout << arr[i] << " ";*/


    /*Exercise 3*/

    /*const int SIZE = 10;
    int arr1[SIZE], arr2[SIZE];

    srand(time(0));
    for (int i = 0; i < SIZE; i++) arr1[i] = rand() % 100;

    int* ptr1 = arr1;
    int* ptr2 = arr2 + SIZE - 1;

    for (int i = 0; i < SIZE; i++) {
        *ptr2 = *(ptr1 + i);
        ptr2--;
    }

    for (int i = 0; i < SIZE; i++) cout << arr1[i] << " ";
    cout << endl;
    for (int i = 0; i < SIZE; i++) cout << arr2[i] << " ";*/


    /*Exercise 4*/

    /*const int SIZE = 10;
    int arr[SIZE];

    srand(time(0));
    for (int i = 0; i < SIZE; i++) arr[i] = rand() % 100;

    int* ptr = arr;
    int max = *ptr;
    int min = *ptr;
    int sum = 0;

    for (int i = 0; i < SIZE; i++) {
        if (*(ptr + i) > max) max = *(ptr + i);
        if (*(ptr + i) < min) min = *(ptr + i);
        sum += *(ptr + i);
    }

    double avg = sum / static_cast<double>(SIZE);

    for (int i = 0; i < SIZE; i++) cout << arr[i] << " ";
    cout << endl << max << " " << min << " " << avg;*/


    return 0;
}
