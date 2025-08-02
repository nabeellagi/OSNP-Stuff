/*
    Given an array of integers, sort the array using Bubble Sort algorithm.
    But give the output on how many times the iteration was done.
*/


#include <iostream>

using namespace std;

int main(){
    int arr[] = {64, 34, 25, 12, 22, 11, 90};

    int n = sizeof(arr) / sizeof(arr[0]); // Arr size
    int it = 0; // count interations

    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - i - 1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
            it++;
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Total iterations: " << it << endl;
    return 0;
}