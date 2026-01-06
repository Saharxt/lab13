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

void stat(const double A[],int N ,double B[]){
    double sum1 = 0;
    double sum2 = 0;
    double sum3 = 1;
    double sum4 = 0;
    double sum5 = A[0];
    double sum6 = A[0];

    for(int i = 0 ; i < N ; i++ ){
        sum1 += A[i];
    }
    B[0] = sum1/N;


    for(int i = 0 ; i < N ; i++ ){
        sum2 += (pow(A[i]-B[0],2)) / N ;
    }
    B[1] = sqrt(sum2);


    for(int i = 0 ; i < N ; i++ ){
        sum3 *= A[i];
    }
    B[2] = pow(sum3,1.0/N);


    for(int i = 0 ; i < N ; i++ ){
        sum4 += 1 / A[i];
    }
    B[3] = N / sum4 ;


    for(int i = 1 ; i < N ; i++ ){
        if(A[i]>sum5) sum5 = A[i];
    }
    B[4] = sum5;


    for(int i = 1 ; i < N ; i++ ){
        if(A[i]<sum6) sum6 = A[i];
    }
    B[5] = sum6 ;
}