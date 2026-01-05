#include <iostream>
#include <vector>
using namespace std;

int main(){
//Patterns
/*
Square Pattern
***
***
***

for(int i=0;i<3;i++){
    char ch = 'A';
    for(int j=1;j<=4;j++){
        cout<<ch;
        ch+=1;
    }
    cout<<endl;
}
*/
/*
Trinagle Pattern
*
**
***
**** 
for(int i=0;i<4;i++){
    for(int j=1;j<=i+1;j++){
        cout<<"*";
    }
    cout<<endl;
}
*/
/*
Inverted Triangle Pattern 
****
***
**
*
for(int i=0;i<4;i++){
    for(int j=1;j<=4-i;j++){
        cout<<"*";
    }
    cout<<endl;
}
*/
/*
Pyramid
   *
  ***
 *****
*******

int n;
cout<<"Enter the value of n:";
cin>>n;

for(int i=1;i<=n;i++){
    //spaces 
    for(int spaces=1;spaces<=n-i;spaces++){
        cout<<" ";
    }

    //Printing stars
    for(int j=1;j<=2*i-1;j++){
        cout<<"*";
    }
    cout<<endl;
}
*/

/*
//Hollow Diamond Pattern
  *
 * *
*   *
 * *
  *
  
*/
int n;
cout<<"Enter the value of n:";
cin>>n;
//Top
for(int i=0;i<n;i++){
    //spaces
    for(int j=0;j<n-i-1;j++){
        cout<<" ";
    }
    cout<<"*";
if(i!=0){
    //spaces 
   for(int j=0;j<(2*i)-1;j++){
        cout<<" ";
   }
   cout<<"*";
}
    cout<<endl;
}
//Bottom 
for(int i=0;i<n-1;i++){

    //spaces
    for(int j=0;j<i+1;j++){
        cout<<" ";
    }

    cout<<"*";

    //spaces
    if(i!=n-2){
    for(int j=0;j<n-i-2;j++){
        cout<<" ";

    }

    cout<<"*";
}
    cout<<endl;
}




    return 0;
}