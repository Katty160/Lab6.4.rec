#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
using namespace std;

void GenerateRec(double* arr, int i, int n) {
    if (i == n) return;
    arr[i] = (rand() % 4001 - 2000) / 100.0;
    GenerateRec(arr, i + 1, n);
}

void PrintRec(double* arr, int i, int n) {
    if (i == n) { cout << "\n"; return; }
    cout << fixed << setprecision(2) << setw(8) << arr[i];
    PrintRec(arr, i + 1, n);
}

double ProductNegRec(double* arr, int i, int n, bool& found) {
    if (i == n) return 1;
    double next = ProductNegRec(arr, i + 1, n, found);
    if (arr[i] < 0) {
        found = true;
        return arr[i] * next;
    }
    return next;
}

int IndexMaxRec(double* arr, int i, int n, int best) {
    if (i == n) return best;
    if (arr[i] > arr[best]) best = i;
    return IndexMaxRec(arr, i + 1, n, best);
}

double SumPosBeforeMaxRec(double* arr, int i, int maxIndex) {
    if (i >= maxIndex) return 0;
    return (arr[i] > 0 ? arr[i] : 0) + SumPosBeforeMaxRec(arr, i + 1, maxIndex);
}

void CollectEven(double* arr, int i, int n, double* tmp, int& k) {
    if (i == n) return;
    if ((int)arr[i] % 2 == 0)
        tmp[k++] = arr[i];
    CollectEven(arr, i + 1, n, tmp, k);
}

void ApplyReverseEven(double* arr, int i, int n, double* tmp, int& k) {
    if (i == n) return;
    if ((int)arr[i] % 2 == 0)
        arr[i] = tmp[--k];
    ApplyReverseEven(arr, i + 1, n, tmp, k);
}


int main() {
    srand(time(NULL));

    int n;
    cout << "Enter n: ";
    cin >> n;

    double* arr = new double[n];
    GenerateRec(arr, 0, n);

    cout << "\nArray:\n";
    PrintRec(arr, 0, n);

    bool found = false;
    double prodNeg = ProductNegRec(arr, 0, n, found);
    if (!found) prodNeg = 0;

    int maxIndex = IndexMaxRec(arr, 0, n, 0);
    double sumPos = SumPosBeforeMaxRec(arr, 0, maxIndex);

    double tmp[1000];
    int k = 0;
    CollectEven(arr, 0, n, tmp, k);
    ApplyReverseEven(arr, 0, n, tmp, k);

    cout << "\nThe product of negatives = " << prodNeg << endl;
    cout << "Sum of positives to max = " << sumPos << endl;

    cout << "\nModified array:\n";
    PrintRec(arr, 0, n);

    delete[] arr;
}
