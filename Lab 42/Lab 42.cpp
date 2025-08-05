//Documentation Section

/*
File Name : Lab 42
Author : Hamza Alsayed Almradny 
Version : V.1
Purpose : Read n number of values in an array and display it in reverse order.
Date : 4/8/2025
*/


#include <iostream>
using namespace std;

int main(){
    
    int myArr[3];
    int temp = 0;

    cout << "Input 3 numbers of elements to store in the array: "<<endl;
    for (int i = 0;i < 3;++i) {
        
        cout << "element - " << i << " : ";
        cin >> myArr[i];
    }

    cout << "The values stored into the array are: " << endl;
    for (int j = 0; j < 3; ++j) {
        cout << myArr[j] << " ";
    }

    cout << endl;

    temp = myArr[0];
    myArr[0] = myArr[2];
    myArr[2] = temp;
   
    cout << "The values stored into the array in reverse are: " << endl;
    for (int k = 0; k < 3; ++k) {

        cout << myArr[k] << " ";
    }








    return 0;
}

