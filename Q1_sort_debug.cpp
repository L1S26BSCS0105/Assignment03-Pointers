/*
 * Name       : Tahreem Fatima
 * Reg No     : L1S26BSCS0105
 * Assignment : 03 - Pointers
 * Question   : Q1 - Score Sorter (Debugging)
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);
int  sumThree(const int* a, const int* b, const int* c);

int main() {
    int x, y, z;
    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    // FIX 1: sortThree needs the addresses of x, y and z, not copies of their values.
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;

    int* top;
    // FIX 2: top had no address yet (it was uninitialized), so *top was illegal; make it point to z first.
    top = &z;
    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {

    // FIX 3: swap the values the pointers point to (*a and *b), not the local pointer copies.
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {

    // FIX 4: compare the values (*a > *b), not the addresses (a > b).
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);

    // FIX 5: a and b already are addresses; &a and &b would be addresses of the pointers themselves.
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {

    // FIX 6: a points to const int, so it must not be changed; just return the sum.
    return *a + *b + *c;
}
