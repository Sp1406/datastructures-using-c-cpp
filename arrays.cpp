#include <iostream>
#include <stdio.h>

using namespace std;

int main() {
    int A[10] = {2,4,6,8,10,12};

    // for(int i = 0; i < 10; i++) {
    //     cout << A[i] << endl;
    // }

    for(int x: A) {
        cout << x << endl;
    }

    // cout << sizeof(A) << endl;
    // cout << A[1] << endl;
    // printf("%d\n", A[2]);

    return 0;
}