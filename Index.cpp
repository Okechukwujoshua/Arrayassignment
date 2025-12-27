Define an array and explain how it is represented in memory.

An array is a data structure containing a number of data values (all of which are of same type).
OR
An array is fixed-size, index-based data structure that stores a sequence of elements of the same data type.

- Each block represents an element of the array.
- Each block has the same size (depending on the data type).
- The blocks are stored one after the other, with no gaps


Distinguish between traversal and insertion operations.

traversal:
Accessing and displaying each element of the array one by one 

insertion:
Adding a new element at a specified position, shifting other elements to make space.

What happens in memory during a deletion operation?

it remove an element at a specified position or location and shifting remaining elements left


Write a C++ program to search for an element in an array using Binary Search.

#include <iostream>
using namespace std;


int binarySearch(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid; 
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1; 
}

int main() {
    int arr[] = {2, 5



Compare the efficiency of Linear and Binary Search.

linear search sequentially checks each element until a match is found
while binary search is use for sorted arrays only.
