#include <bits/stdc++.h>

using namespace std;

double jarak(double x1, double y1, double x2, double y2){
    return sqrt((pow((x1-x2),2)+pow((y1-y2),2)));}
double radius(double x1, double y1, double x2, double y2){
    return jarak(x1,y1,x2,y2);}
double circumference(double r){
    return 2.0*(22.0/7.0)*r;}
double area(double r){
    return 22.0/7.0*r*r;}

int main(){
    double x1,x2,y1,y2;
    cout << "Masukkan nilai x1 : ";
    cin >> x1;
    cout << "Masukkan nilai y1 : ";
    cin >> y1;
    cout << "Masukkan nilai x2 : ";
    cin >> x2;
    cout << "Masukkan nilai y2 : ";
    cin >> y2;
    cout << "--------------- Hasil ---------------" << endl;
    double r = radius(x1,y1,x2,y2);
    cout << "Distance : " << jarak(x1,y1,x2,y2) << endl;
    cout << "Radius : " << r << endl;
    cout << "Circumference : " << circumference(r) << endl;
    cout << "Area : " << area(r) << endl;

    return 0;
}