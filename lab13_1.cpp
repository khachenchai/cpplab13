#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

void stat(const double[],int,double[]);

int main(){
    double A[] = {1.2,3.5,6.9,7.8,12.5,0.5};
    int N = sizeof(A)/sizeof(A[0]);
    double B[6];
    stat(A,N,B);
    cout << fixed << setprecision(2);
    cout << "Arithmetic Mean = " << B[0] << endl;
    cout << "Standard Deviation = " << B[1] << endl;
    cout << "Geometric Mean = " << B[2] << endl;
    cout << "Harmonic Mean = " << B[3] << endl;
    cout << "Max = " << B[4] << endl;
    cout << "Min = " << B[5];
    return 0;
}

void stat(const double data[], int N, double result[]) {
    double sum = 0, product = 1, hSum = 0, sSum = 0, max, min;
    for (int i = 0; i < N; i++) {
        sum += data[i];
        product *= data[i];
        hSum += 1.0/data[i];
    }

    double aMean = sum / N;
    result[0] = aMean;

    for (int i = 0; i < N; i++) {
        sSum += pow(data[i] - aMean, 2);
    }

    result[1] = sqrt((double) sSum / N);
    result[2] = pow(product, 1.0/N);
    result[3] = (double) N/hSum;

    max = data[0];
    min = data[0];
    for (int i = 0; i < N; i++) {
        if (data[i] > max) {
            max = data[i];
        }
        if (data[i] < min) {
            min = data[i];
        }
    }
    result[4] = max;
    result[5] = min;
}