/*
 * Name       : Muhammad Hashim Aftab
 * Reg No     : L1S26BSCS0116
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int sumThree(const int* a, const int* b, const int* c);

int main() 
{
    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: Pass addresses because sortThree expects pointers.

    sortThree(&x, &y, &z);

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    // FIX 2: Initialize top with the address of z.

    int* top = &z;

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b) {

    // FIX 3: Store the value at address a, not the address itself.

    int t = *a;

    // FIX 4: Swap the values stored at the addresses.

    *a = *b;

    // FIX 5: Put the saved value into the second variable.

    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 6: Compare the values, not the memory addresses.

    if (*a > *b)

        swapPtr(a, b);

    if (*b > *c)

        swapPtr(b, c);

   
    if (*a > *b)

        swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {

    return *a + *b + *c;

}
