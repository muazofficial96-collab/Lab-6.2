// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 3: Recursive vs Iterative Fibonacci Timing

#include <iostream>
#include <chrono>
using namespace std;

long long fibRecursive(int n) {
    if (n <= 1) return n;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

long long fibIterative(int n) {
    if (n <= 1) return n;
    long long a = 0, b = 1, c;
    for (int i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

int main() {
    int n = 30;

    auto start1 = chrono::high_resolution_clock::now();
    long long r1 = fibRecursive(n);
    auto end1 = chrono::high_resolution_clock::now();
    auto time1 = chrono::duration_cast<chrono::milliseconds>(end1 - start1).count();

    auto start2 = chrono::high_resolution_clock::now();
    long long r2 = fibIterative(n);
    auto end2 = chrono::high_resolution_clock::now();
    auto time2 = chrono::duration_cast<chrono::microseconds>(end2 - start2).count();

    cout << "Fibonacci(" << n << ") recursive = " << r1 << ", time = " << time1 << " ms" << endl;
    cout << "Fibonacci(" << n << ") iterative = " << r2 << ", time = " << time2 << " microseconds" << endl;
    cout << "Recursive is slower because it repeats the same calculations many times." << endl;
    return 0;
}
