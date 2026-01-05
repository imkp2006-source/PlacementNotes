#include <iostream>
#include <list>
#include <vector>
#include <algorithm>
#include <deque>
#include <stack>
#include <queue>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <string>
using namespace std;


int Sum(int a , int b){
    int sum=a+b;
   cout<<sum;
}

int MIn(double a ,double b){
    if(a>b){
        cout<<"a is greater than b"<<a;

    }else{
        cout<<"b is grater than a ";

    }
}

int SumN(int n ){
int sum=0;

for(int i=1 ; i<=n ;i++){
   
    
    sum+=i;

}
return sum;}

int fact(int n ){
int fact=1;
for(int i= 1; i<=n ; i++){
   
    fact*=i;

}
return fact;


}

int Digit_sum(int num ){
int digit_sum=0;


while(num>0){
    int last_digit=num%10;
    num= num/10;

    digit_sum+=last_digit ;



}
return digit_sum;
}
char prime_num(int m){

for(int i=2 ;i<=(m-1);i++){
        if(m%i==0){
             cout<<"not a prime number"<<endl;
               break;

            
        }
        else{
            i+=1;
                cout<<"IS  a prime number "<<endl;
        }


    
}

}

int nFibo(int n){
    if(n==0){
        return 0;

    }else if(n==1){
        return 1;

    }else{
        return nFibo(n-1)+nFibo(n-2);

    }
}
int dectoBinary(int decnum ){
int ans=0;
int pow=1;
while(decnum>0){
   int rem=decnum%2;
   decnum=decnum/2;
    ans+=(rem*pow);
    pow*=10;


}
return ans;


}
int BinarytoDec(int Bin){
int pow =1;
int ans=0;

    while(Bin>0){
        int rem=Bin%10;
        ans+=Bin*pow;
        Bin/=10;

        pow*=2;

    }
}
//Most significant bit-0-if positive and 1 -if negative

int linearSearch(int arr[],int target ,int size){
    for(int i=0;i<=size  ;i++){
        if(arr[i]==target){
            return i;

        }

    }

    return -1;   
}
void reverse_Array(int arr[] ,int size){

    int start=0 ,end=size-1;
    while(start<end){
        swap(arr[start] ,arr[end]);
        start++;
        end--;

    }

}


int sum_prod_arr(int arr[] ){
int sum=0;
int prod=1;

for(int i=0 ;i<=6;i++){
    sum+=arr[i];
    prod*=arr[i];
}
cout<<sum<<endl;
cout<<prod<<endl;


}











void swapamax_min(int arr[7],int size){
    int largest=INT_MIN;
int smallest=INT_MAX;
int idx;
int indx;

for(int i=0;i<=6;i++){
    if(arr[i]>=largest){
        largest=arr[i];
        idx=i;

    }
}
for(int i=0;i<=6;i++){
    if(arr[i]<=smallest){
        smallest=arr[i];
        indx=i;

    }
}
cout<<"The largest number of the array is:"<<largest<<"at the index"<<idx<<endl;
cout<<"The smallest number of the array is:"<<smallest<<"at the index"<<indx<<endl;

swap(arr[idx] ,arr[indx]);
for(int i=0;i<size;i++){

    cout<<arr[i]<<" ";

}
cout<<endl;





}

vector<int> twoSum(vector<int>& nums,int target ){
    unordered_map<int ,int> mp;
    for(int i=0;i<nums.size() ;i++){
        int comp=target-nums[i];

        if(mp.find(comp)!=mp.end()){
            return{mp[comp] ,i};
        }

        mp[nums[i]]=i;

    }
    return {};
}




vector<int>  Pair_Sum(vector<int>nums,int target){
 vector<int> ans;
for(int i=0;i<4;i++){
    for(int j=i+1;j<4;j++){
        if(nums[i]+nums[j]==target){
            ans.push_back(i);
            ans.push_back(j);
        }
        
    }
    
}
return ans;
}

vector<int> pairsum(vector<int> nums ,int target){
    vector<int> ans;
    int n=nums.size();

    int i=0,j=n-1;
    while(j>i){
        int pair_sum=nums[i]+nums[j];
        if(pair_sum>target){
            j--;
        }else if(pair_sum<target){
            i++;
        }else{
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }

    }
return ans;
}


int Fibo(int n){

//Base Case 
    if(n==0 || n==1){
        return n;
    }


return Fibo(n-1)+Fibo(n-2);
}
void changeA(int a){//pass by value 
    a=20;
}
void change_a(int* ptr){//pass by refrence using pointers
        *ptr=20;
}
void change_A(int &b){//pass by  refrence using alias 
    b=20;

}


int binary_search(vector<int> vec ,int target ,int n){
int start=0 ,end=n-1;
while (start<=end){
int mid=start+(end-start)/2;
if(target>vec[mid]){
    start=mid+1;
}
else if(target<vec[mid]){
    end=mid-1;
}
else{
   
    return mid;
    
}
}
return -1;
}

int Roatated_sorted_array(vector<int>& nums ,int target){
    int n=nums.size();
    int start=0;
    int end=n-1;
    while(start<=end){
        int mid=start+(end-start)/2;
        if(target==nums[mid]){
            return mid;
        }
        //left sorted
        if(nums[start]<=nums[mid]){
            if(nums[start]<=target && target<=nums[mid]){
                end=mid-1;

            }
            else{
                start=mid+1;
            }
        }
        //right sorted 
        else{
            if(nums[mid]<=target && target<=nums[end]){
               start=mid+1;
            }
            else{
               end=mid-1;
            }
        }
    }
    return -1;
}

int Single_ele(vector<int> &nums){
    int n=nums.size();
    int st=0,end=n-1;
    while(end>=st){
        int mid=st +(end-st)/2;
        if(nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]){
            return nums[mid];
        }
        //{1,1,2,3,3,4,4,8,8}
        if(mid%2==0){
            if(nums[mid]==nums[mid-1]){
                end=mid-1;
            }else{
                st=mid+1;
            }
            //{3,3,7,7,10,11,11}
        }else{
            if(nums[mid]==nums[mid-1]){
                st=mid+1;
            }else{
                end=mid-1;
            }

        }

    }
    return -1;

}


bool isvalid(vector<int> &arr,int n,int m,int maxallowedpages){
    //1,2,3,4 mid=5 next mid=8 next mid=6
    int stu=1,pages=0;
    for(int i=0;i<n;i++){
        if(arr[i]>maxallowedpages){
            return false;
        }
        if(arr[i]+pages>maxallowedpages){
            stu++;
            pages=arr[i];
            //stu=2+1 and pages=3+1
        }   //stu=2 and pages=4(when mid =8)
        else{
            pages+=arr[i];//pages=1+2=3+3=6
        }   

    }
    return  stu>m ? false:true ;
}
//returns false in dry run  
//returns true on  second dry run  
int allocatebook(vector<int> &arr,int n,int m){
    //{2,1,3,4} n=4, m=2 , 2 8  3 7  6 4
    //0 1 2 3 4 5 6 7 8 9 10
    if(m>n){
        return -1;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int ans=-1;

    int st=0, end=sum;
    while(st<=end){
        int mid=st+(end-st)/2;
        if(isvalid(arr, n,m,mid)){//if valid then left search space else right
            ans=mid;//8 then  6
            end=mid-1;// end becomes less then  start so variable  ans becomes 6 
            
        }
        else{
            st=mid+1;


        }

    }
    return ans;
}


//40 ,30, 10 ,20 //mid=50
bool is_valid(vector<int> &arr,int  n,int m ,int maxallowedlength){
    int time=0, painters=1;
    for(int i=0;i<n;i++){
        if(arr[i]>maxallowedlength){
            return false;

    }
        if(arr[i]+time>maxallowedlength){
            painters++;//2-->3
            time=arr[i];//30-->20
    }else{
            time+=arr[i];
            //40+30=70-->30
            //40-->40

    }

}
    return painters>m?false:true;

}
//initially returns valid 
int painterpart(vector<int> &arr, int  n, int m ){
    if(m>n){
        return -1;
    }
    //40,30,10,20 n=4 m=2,40 60   70 30 80 20 
    //the min  time to paint the board is 20 
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int largest=INT_MIN;
for(int i=0;i<n;i++){
    if(arr[i]>largest){
        largest=arr[i];
    }

}
    int st=largest, end=sum;
    int ans=-1;
    //40 ...50
    while(end>=st){
        int mid=st+(end-st)/2;
        if(is_valid(arr,n,m,mid)){
            ans=mid;
            end=mid-1;

    }else{
       st=mid+1;
    }
    
}
return ans;
}







bool possdist(vector<int> &arr,int n,int c,int maxpossibledist){
    int cows=1 , stalls=0;
    for(int i=0;i<n;i++){
    if(arr[i]>maxpossibledist){
        return false;
    }
    if(arr[i]+stalls<=maxpossibledist){

    }
}
return false;
}

int min_dist_cows(vector<int> &arr, int n , int c){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int st=0, end=sum;
    int ans=-1;
    while(end>=st){
        int mid= st+(end-st)/2;
        //is mid possible  or not
        if(possdist(arr,n,c,mid)){//left
            end=mid-1;
        }
        else{//right
            st=mid+1;
        }
    }
    return  ans;
}

void bubble_sort(vector<int> &arr, int n){
    //time complexity-O(n^2)
    for(int i=0;i<n-1;i++){//n
        bool isswap=false;
        for(int j=0;j<n-i-1;j++){//n*n
            if(arr[j]>arr[j+1]){
                swap(arr[i],arr[j]);
                isswap=true;

        }
    }
    if(!isswap){//array is already sorted 
        return;
    }
}
}

void selection_sort(vector<int> &arr , int n ){
//imagine the array in  two parts(sorted and unsorted and swap the elements )
//Time Complexity-O(n^2)
//[4,1,5,2,3]
for(int i=0;i<n-1;i++){
    int smallestIdx=i;//unsorted part starting index
    for(int j=i+1;j<n;j++){
        if(arr[j]<arr[smallestIdx])
            smallestIdx=j;
    }

    swap(arr[i],arr[smallestIdx]);

}
}

void insertion_sort(vector<int> &arr, int n){
    //Placing unsorted elements in  the correct place in  sorted part 
    for(int i=1;i<n;i++){
        int curr=arr[i];
        int prev=i-1;
        while(prev>=0 && arr[prev] > curr){
            arr[prev+1] = arr[prev];
            prev--;

        }
        arr[prev+1] = curr;
    }
}

void Merge_sarray(vector<int> &A , vector<int> &B , int m , int n){
    int idx=m+n-1;
    int i=m-1;
    int j=n-1;
    while(i>=0 && j>=0){
        if(A[i]<B[j]){
            A[idx]=B[j];
            j--;
            idx--;
        }
        else{
            A[idx]=A[i];
            idx--;
            i--;
        }
    }
    while(j>=0){
        A[idx]=B[j];
        idx--;
        j--;
        
    }

}

void nextPermutation(vector<int>& A) {
        int pivot=-1;
        int n=A.size();
        //Finding pivot
        for(int i=n-2;i>=0;i--){
            if(A[i+1]>A[i]){
                pivot=i;
                break;
            }
        }

        //Edge case 
        if(pivot==-1){
            reverse(A.begin(), A.end());
            return ;
            }
        
        //Finding larger element 
        for(int i=n-1;i>pivot;i--){
            if(A[i] > A[pivot]){
                swap(A[i], A[pivot]);
                break;
            }
            

        }
        //reverse(pivvot+1 to n-1)
        int i= pivot+1;
        int j = n-1;
        while(i <= j){
            swap(A[i++],A[j--]);
        }
    }


bool custom_comparator(pair<int , int> p1, pair<int, int> p2){
        if(p1.second < p2.second){
                return true;
        }
        else{
            return false;
        }
}


bool is_alpha_num(char ch){
    if((ch>= '0' && ch <= '9')|| 
    (tolower(ch) >= 'a' && tolower(ch) <= 'z')){
        return true;
    }
}

string reverseword(string s){
    int n= s.length();
    string ans ="";

    reverse(s.begin(), s.end());

    for(int i=0; i<n;i++){
        string word="";
        while(i<n && s[i] != ' '){
                
                word+=s[i];
                i++;
        }

        reverse(word.begin(), word.end());
        if(word.length()>0){
            ans+=" "+word;

        }


    }
    return  ans.substr(1);

}


int main(){
    cout<<"Krishna Porwal- the best coder in the World\n " ;

    /*
    cout <<"Krishna\n"<<"Porwal";
int age= 25;

float PI = 3.14f;
bool isSafe = "False";
cout<<isSafe<<endl;
cout<<age<<"\n";
cout<<sizeof(int)<<endl;
cout<<sizeof(char)<<endl;
cout<<sizeof(double)<<endl;
cout <<PI<<endl;

//Type Casting-Converting data form one data type to another

char grade = 'A';
int value = grade ;
cout<<value<<endl;
float price = 100.99;
int NewPrice =price;
cout <<NewPrice <<endl;
*/
//Input in C++
/*
int age;

cout <<"Enter  the age;"<<endl;
cin>> age;

cout<<"Your age is :" <<age<<endl;
float price ;
cout <<"Enter the Price :" <<endl;
cin>>price;
cout <<"YOur entered price is:"<<price<<endl;
*/
//OPerators

//int a ;
//int b;
/*
int sum;
int difference ;

int product;
int division ;
int modulus;


cout<<"The vlaue of a is :" <<endl;
cin>>a;
cout<<"The value of b is:" <<endl;
cin>>b;

sum = a+b;
difference = a-b;

product =a*b;
division =a/b;//both need to be dififernet data type to give float output

modulus=a%b;


cout<<"The sum of the two numbers is :"<<sum <<endl;
cout<<"The product of the two numbers is :"<<product <<endl;
cout<<"The difference of the two numbers is:"<<difference<<endl;
cout<<"The quotient of the two numers is :"<<division<<endl;
cout<<"The remainder of the two numbers is:"<<modulus;


cout<<(5/2.0)<<endl;
*/



//Relational Operators
/*
cout<<(3<5)<<endl;//True=1
cout<<(3>5)<<endl;//False=0
cout<<(3==3)<<endl;//True=1
cout<<(3!=3)<<endl;//False=0
 */
//Logical operators
// OR ||
// NOT !
//AND &&
/*
cout<<!(3<1)<<endl;
cout<<(3<1 && 2>3)<<endl;
cout<<(3<1 || 4>5)<< endl;
*/

/*
int a ;
int b;
int sum ;
cout<<"Enter the value of  a:"<<endl;
cin >> a;
cout<<"Enter the value of b:"<<endl;
cin >> b;
sum = a+b;
cout<<"The sum is:"<<sum<<endl;
 */

//Unary operator
//INcrement ++
//decrement --


//Calculator program(Just for practice )

/*
int a ;
int b; 
int sum ;
int prod ;
int div;
int diff ;
cout<<"Enter the value of a:"<<endl;
cin>>a;
cout<<"Enter the value of b:"<<endl;
cin>>b;
sum =a+b;
prod=a*b;
div=a/b;
diff=a-b;
cout<<"The sum of the two numbers is:"<<sum<<endl;
cout<<"The product of the two numbers is:"<<prod<<endl;
cout<<"The  difference of the two numbers is :"<<diff<<endl;
cout<<"The divisoion of the two numbers is:"<<div;
*/

//Conditional statements
/* 
int age;
cout<<"Enter your age:"<<endl;
cin>>age;
if(age>=18){
    cout<<"You are eligible to vote "<<endl;

}else{
    cout<<"You are not eligible to vote"<<endl;

}

int n ;
cout<<"ENter the number n:";
cin>>n;
if(n%2==0){
    cout<<"The number is even"<<endl;

}else{
    cout<<"The number is odd"<<endl;

}

char ch ;
cout<<"Enter the character :"<<endl;
cin>>ch;
if(ch>=97 && ch<=122){
    cout<<"The character is lower case "<<endl;

}else{
    cout<<"The character is upper case "<<endl;

}
*/
//Ternary Statements 

//condition?statement1:statement2
/*
int count=1;
while(count<=5){
    cout<<count<<endl;
     count++;
}
 */


//Loops
//for(initialisation ; condition ; seperation)
//Q- sum of numbers from 1-n
/*
int n;
int sum =0;
cout<<"Enter the value of n:"<<endl;
cin>>n;
for(int i=1;i<=n;i++){
    sum+=i;
 



cout<<"The sum of n numbers is :"<<sum;
}
*/
/*
int i=1;
int n;
int sum =0;
cout<<"Enter the value of n"<<endl;
cin>>n;

while(i<=n){
      sum+=i;
      i++;

}
cout<<sum;
 */

//Q-find sum of all numbers from (1-N) also print those numbers 
/*
int n ;
int sum=0;

cout<<"ENter the value of n:"<<endl;
cin>>n;
for(int i=1;i<=n;i++){
    if(i%2!=0){
     sum+=i;

    }

}
cout<<sum<<endl;
for(int i =1;i<=n;i++){
    if(i%2!=0){
        cout<<i<<"\n";

    }
}
 */   
//do-whille loop

/* 
int  n ;
cout<<"Enter the number n:"<<endl;
cin>>n;

for(int i =1;i<=n;i++){
   if(n%1==0 && n%n==0 && n%2!=0 && n%3!=0 && n%5!=0 && n%7 !=0 && n%11!=0 && n%13!=0){
    cout<<"The number is a prime number"<<endl;


   }else{
    cout<<"The number is a non-prime number "<<endl;
    break ;
   }
}
*/
/*
int n ;
cout<<"Enter the value of n:"<<endl;
cin>>n;
bool isPrime = true;
for(int i =2 ; i<=(n-1) ; i++){
    if(n%i==0){
        isPrime =false;
        break;

    }
}
if(isPrime ==true){
    cout<<"prime  no"<<endl;


}else{
    cout<<"non-prime number "<<endl;

}*/
//Nested loops
//stairs of *
/*
int n ;
cout<<"Enter the value of n:";
cin>>n;
for(int i=1 ; i<=n ;i++){
    cout<<"*"<<endl;
    for(int i=2 ; i<=2 ; i++){
        cout<<"**"<<endl;
        for(int i =3 ; i<=3 ;i++){
            cout<<"***"<<endl;
            
        }for(int i =4 ; i<=4 ;i++){
            cout<<"****"<<endl;

        }for(int i =5 ; i<=5 ; i++){
            cout<<"*****"<<endl;
            break;
            
        }
    }
   
   


}
*/
//Sum of all numbers from 1 to N which are divisible by 3 .
/*
int n;
int sum =0;

cout<<"Enter the value of n:"<<endl;
cin>>n;
for(int i=1;i<=n ;i++){
    if(i%3==0){
        sum+=i;

    }
}
cout<<"The sum is:"<<sum;
*/
//Print Factorial of a number N
/*
int N;
int fact=1;
cout<<"Enter the value of N:"<<endl;
cin>>N;

for(int i =1;i<=N;i++){
    fact*=i;


}
cout<<fact;
*/
//PATTERNS -->very important 

/*
STEPS 
1)count how many lines you have to travel 
(the number of lines --> outer loop runs )
2)1  single row --> inner loop 

*/


//1)Square Pattern

/*
first SOLUTION 
for(int i=1;i<=4;i++){
    cout<<i<<" ";
}
cout<<"\n";
for(int i =1 ; i<=4 ; i++){
    cout<<i<<" ";
}
cout<<"\n";
for(int i=1 ; i<=4 ; i++){
    cout<<i<<" ";

}
cout<<"\n";
for(int i =1 ; i<=4 ; i++){
    cout<<i<<" ";

}
*/

/*

MY SOLUTION 
int n ;
cout<<"Enter the value of n:"<<endl;
cin>>n;


for(int i =0 ; i<n ; i++){
    for(int j =1 ; j<=9 ; j++){
        cout<<j<<" ";
        if(j==3 || j ==6 ){// ||--> OR operator

            cout<<"\n";
        
        }
        
        
    }
}
*/
/*
//Q-->DO it for numbers 
int n =4;
int num = 1;
for(int i =0 ; i<n ; i++){
    for(int j = 0 ; j<n ;j++){
        cout<<num<<" ";
        num++;


    }


    cout <<endl;

}
*/
//Q--> Do the same for character version 

/*

int m ;
cout<<"Enter the value fo m:"<<endl;
cin>>m;
char ch= 'A';
for(int i =0 ; i<=3 ; i++){
    for(int j =0 ; j<m ; j++){
        cout<<ch<<" ";
        ch = ch+1;

    }
    cout<<"\n";
}
*/







//TRIANGLE PATTERN 
/* 
MY SOLUTION 
//
int n ; 
cout<<"ENter the value of n:";
cin>>n; 

for(int i =0 ; i<n ; i++){
    for(int j =0 ; j<4 ; j++){
        if(j==0 ){
            cout<<"*"<<endl;
        }
        else if(j==1){
            cout<<"**"<<endl;
            
        }
        else if(j==2 ){
            cout<<"***"<<endl;
        }
        else if(j==3 ){
            cout<<"****"<<" \n";
        }
        else if(j==4 ){
            cout<<"*****"<<" \n";
        }
        
    }
    cout<<endl;
} */
/*
//For printing stars in steps
int n ;
cout<<"Enter the value of n:"<<endl;
cin>>n;

for(int i =0 ; i<=n ; i++){
    for(int j  = 0 ; j<i+1 ; j++){
        
        cout<<"*"<<" ";

    }
    cout<<endl;
    
}
*/
//Triangle Pattern 
/*
int n ;
cout<<"Enter the value of  n:"<<endl;
cin>>n;
for(int i=0;i<=i ; i++){
    for(int j=0 ;j<=i+1 ; j++){
        cout<<i+1<<" ";

    }
    cout<<endl;

}*/

//Square pattern(RECALLING)
/*

int m;
cout<<"Enter the value of m:"<<endl;
for(int i=0 ; i<4 ; i++){
    for(int j =0 ; j<3 ; j++){
        cout<<"*"<<" ";

    }
    cout<<endl;

}
char k ='A';
for(int i =0 ; i<=4 ;i++){
    for(int j=0 ; j<4 ; j++){
        cout<<k<<" ";
        k=k+1;

    }
    cout<<endl;

}
*/


//(Problem 7 and 8)
/*
int n;
cout<<"Enter the value of n:"<<endl;
cin>>n;
for(int i =0 ; i<n ; i++){
    for(int j=0 ; j<i+1 ;j++){//i represents row and j represents column 
        cout<<i+1<<" ";

    }
    cout<<endl;

}
*/
//Q-->Do the  same for character triangle pattern
/*
char m ='A';
for(int i =0 ; i<=3 ; i++){
    for(int j =0 ; j<=i ; j++){
        cout<<m<<" ";
        

    }
    m=m+1;
    cout<<endl;

}
    */
/*
for(int i=0;i<=3 ;i++){
    for(int j=1;j<=i+1 ; j++){
        cout<<j<<" ";

    }
    cout<<endl;

}*/


//Reverse Triangle pattern
/*
int n;
cout<<"Enter the value of n:"<<endl;
cin>>n;

for(int i =0 ;i<=n ;i++){
    for(int j=i+1 ;j>=1 ; j--){
        cout<<j<<" ";

    }
    cout<<endl;

}*/
//Floyd's Triangle Pattern(Character version)
/*
char c ='A';

for(int i=0 ; i<=3 ;i++){
    for(int j =0 ; j<i+1 ;j++){
        cout<<c<<" ";
        c=c+1;
    }
    
    cout<<endl;

}
//Floyd's Triangle Pattern(number version recall)
int num =1;
for(int i=0 ; i<=3 ;i++){
    for(int j =0 ;j<i+1 ;j++ ){
        cout<<num<<" ";
        num= num+1;


    }
    cout<<endl;
    }
*/

//Inverted Triangle Pattern
/*
int num=1;

for(int i=0 ; i<=3 ;i++){
    for(int j=4;j>i;j--){
        cout<<num<<" ";

        


    }
    num =num+1;
    
    cout<<endl;

}
*/


//Pyramid Pattern 
/*
i=0        1
i=1      1 2 1
i=2    1 2 3 2 1
i=3   1 2 3 4 3 2 1 

//Spaces= (n-i-1)
//nums1= 1 to i+1
//nums2= i to 1
*/
/*

int n;
cout<<"Enter the value of n :"<<endl;
cin>>n;



for(int i=0 ; i<n ;i++){
   //spaces=n-i-1
   for(int j=0;j<n-i-1 ;j++){
    cout<<" ";

   }
   //num1
   for(int j=1 ; j<=i+1 ;j++){
    cout<<j;
   }
   //nums2 from i to 1 
   for(int j =i ;j>=1 ;j--){
    cout<<j;

   }
   cout<<endl;

}
*/
//Functions 
/*

//Function definition 

Syntax-
returntype <function name>(parameter1 , para..){
}
function Call 
Function name(arguements ,....)


*/
//cout<<Sum(10,20);
//cout<<MIn(30 ,40);
//cout<<SumN(10)<<endl;
//cout<<fact(5)<<endl;


//Q-Sum od digits of a number 

//cout<<Digit_sum(1234);


//Q-Calculate nCr binomial coefficient for n & r
/*
int n;
cout<<"Enter the value of n:";
cin>>n;
cout<<endl;

int r;
cout<<"Enter the value of r:";
cin>>r;
cout<<endl;

//factn
int factn=1;

for(int i=1 ;i<=n ;i++){
    factn*=i;

}
cout<<factn<<endl;

//factr
int factr=1;
for(int i=1 ;i<=r;i++){
    factr*=i;

}
cout<<factr<<endl;

//factn-r

int factn_sub_r=1;
for(int i=1 ;i<=(n-r);i++){
    factn_sub_r*=i;

}

cout<<factn_sub_r<<endl;

double nCr=factn/(factr)*(factn_sub_r);
cout<<nCr;
*/





//Q-Write a function to check if a number is a prime number or not
//cout<<prime_num(121674638);



//Q-Write a function to print all prime numbers form 2 to N
/*

    for (int num = 3; num <= 100; num++) {
        int i;
        for (i = 2; i < num; i++) {
            if (num % i == 0) {
                break; // Not a prime, stop checking
            }
        }

        // If loop finished without breaking early, number is prime
        if (i == num) {
            cout << num << endl;
        }
    }
*/
//Q-Write a function to print nth Fibonacci
/*
int n;
cout<<"Enter the value of n:";
cin>>n;
for(int i=0 ;i<n ;i++){
    cout<<nFibo(i)<<" ";

}
*/

//Decimal to Binary
//cout<<dectoBinary(54)<<endl;





//Bitwise operator- & ,|(OR)  ,XOR  ,<<(multiplication ),>>(division)

//cout<<(20<<1)<<endl;//here 1 tell how many times do we have to multiply or divide 2 
//cout<<dectoBinary(6)<<endl;
//cout<<dectoBinary(10)<<endl;
/*
0110
1010
&-0010
|-1110
X|-0001

10<<2-->40
10>>1-->5
*/

//Arrays
//Data structures-Store data
//Algorithms-Programs to peform efficient operations on data structures


//Array Syntax
/*
data stored should be of same type
contiguous in memory + linear 
int size;
cout<<"Enter the size of the array";
cin>>size;

int marks[5]={99 ,100 , 94 ,90 , 83};


double price[]={98.99 ,105.67 ,30.00};


//using for loop
for(int i =0 ; i<=4;i++){
    cout<<marks[i]<<endl;

}
marks[0] =100;

cout<<sizeof(marks)<<endl;
*/
//Q-Using loops find the smalllest and the largest in Array
//Imp concept using something I didn't knew 

/*

int marks[5]={99 ,100 , -94 ,90 , 83};
int smallest= INT_MAX;
//INT_MAX-->IT REPRESENTS INFINITY 
for(int i=0 ;i<=4 ; i++){
  if(marks[i]<=smallest){
    smallest =marks[i];
  }
}
cout<<smallest<<endl;
//using min function 
for(int i=0;i<=4;i++){
smallest=min(marks[i] ,smallest);
}
cout<<smallest<<endl;

//printint max using both methods
int largest=INT_MIN;
for(int i=0;i<=4;i++){
    largest=max(largest ,marks[i]);//store the INT_MAX OR INT_MIN  in a variable and then use it

}
cout<<largest<<endl;

for(int i=0;i<=4;i++){
    if(marks[i]>=largest){
        largest=marks[i];

    }
}

cout<<largest<<endl;

*/



//Q-->Cout the index at which the smallest and the largest values are stored
/*
int largest=INT_MIN;
int idx;

int marks[5]={60 ,100 , -94 ,90 , 99};
for(int i=0;i<=4;i++){
    if(marks[i]>=largest){
      largest=marks[i];
       idx=i;



    }

}
cout<<idx<<endl;
cout<<largest<<endl;



int indx;
int smallest=INT_MAX;
for(int i=0;i<=4;i++){
    if(marks[i]<=smallest){
        smallest=marks[i];
        indx=i;

    }
}
cout<<indx<<endl;
cout<<smallest<<endl;

*/
//Pass by refrence 
//Changes are reflected in the main function 

//LINEAR SEARCH
//My solution 
/*
int arr[]={4,2,7,8,1,2,5};//Q-Target 8 
int largest=INT_MIN;
int indx;

for(int i=0;i<=6;i++){
    if(arr[i]>largest){
        largest=arr[i];
        indx=i;

    }
}
cout<<"The  number is:"<<largest<<endl<<"at index:"<<indx;
*/
//My solution or CNA USE FUNCTION BY USING RETURN I ; 
/*
int arr[]={4,2,7,8,1,2,5};
int target ;
cout<<"Enter the number you ar elooking for:";
cin>>target;
int indx ;

for(int i=0;i<=6;i++){
    if(arr[i]==target){
     indx=i;  
    }
}
 cout<<"the target is at index:"<<indx<<endl;
 */
//FUNCTION 
/*
int arr[]={4,2,7,8,1,2,10};
cout<< linearSearch(arr, 10 ,6)<<endl;
*/
//Revrse an Array
//int arr[7]={4,2,7,8,1,2,5};


//Two pointer approach
/*
int size=7;
reverse_Array(arr ,size);//Calling the function reverses the array

for(int i=0;i<size;i++){
    cout<<arr[i]<<" ";

}
cout<<endl;
*/
//Q-->Write a function to calculate sum & product of all numbers in an array
//int arr[7]={4,2,8,9,1,3,5};
//sum_prod_arr(arr);



//Q-->Write a fucntion to swap the max & min numbers of an array
//int arr[7]={4,2,8,9,1,3,5};
//swapamax_min(arr,7);

//Q-->Write a program to print all the unique values in an array
/*
int arr[7]={4,2,8,9,1,2,4};
for(int i=0;i<=6;i++){
    int count=0;
    for(int j=0;j<=6;j++){
        if(arr[i]==arr[j]){
            count++;

        }
    }
    if(count==1){
        cout<<arr[i]<<" ";
        
    }

    cout<<endl; swap

}
*/
//write a program to print intersection of two arrays
/*
int arr1[4]={1,2,3,4};
int arr2[4]={2,4,5,6};
for(int i=0;i<=3;i++){
    for(int j=0;j<=3;j++){
        if(arr1[i]==arr2[j]){
            cout<<arr1[i]<<" ";
            break;
        }
    }
}
*/
/*
int arr[7]={4,2,8,9,1,2,4};
for(int i=0 ;i<=6;i++){
    int count=0;
    for(int j=0;j<=6;j++){
        if(arr[i]==arr[j]){
            count++;//If an element repeats then count becomes 2 and if dosen't then it remains 1 

        }
        
    }
    if(count==1){
            cout<<arr[i]<<" ";
            
        }
}
cout<<endl;
*/
//Vectors -array like 
//STL(Std. Template Lib)
/*
vector<int> vec;
vector<int> vec1={1,2,3};
cout<<vec1[0]<<endl;
*/
//For each  loop 
/*
vector<int> vec2(5,1);
for(int i:vec2){
    cout<<i<<endl;
}

vector<char> vec3={'a' ,'b','c','d'};
for(char i:vec3){
    cout<<i<<endl;
}
*/

//Vector Functions 
//size()
/*
cout<<"size ="<<vec3.size()<<" ";
cout<<endl;
*/
//push_back(value to insert)like append in list 
/*
cout<<"size before push back ="<<vec.size()<<" ";
cout<<endl;
vec.push_back(25);
vec.push_back(45);
vec.push_back(35);

cout<<"After push back size="<<vec.size()<<endl;
*/
//pop_back
/*
vec.pop_back();
cout<<"After pop back:"<<vec.size()<<endl;

//Front and Back
cout<<vec.front()<<endl;
cout<<vec.back()<<endl;

//at
cout<<vec[1]<<endl;
cout<<vec.at(0)<<endl;
cout<<vec.at(1)<<endl;
*/
//Static and Dynamic allocation of memory 
//vector size can be changed(during runtime)
//array size is fixed(static or during compilation)
//Static memory is stroed in stack
//dynamic memory is stored in heep
/*
vector<int> vec;
vec.push_back(0);
vec.push_back(1);
vec.push_back(2);
cout<<vec.size()<<endl;//property 1 of vector
cout<<vec.capacity()<<endl;//property 2 of vector
//capacity of the vector increases by multiple of 2 
*/
//Single number(LeetCode 136)
//Output the unique value in the vector 
/*
Similar to this 
int arr[7]={1,1,2,3,3,4,4};
for(int i=0;i<=6 ;i++){
    int count=0;
    for(int j=0;j<=6;j++){
        if(arr[i]==arr[j]){
            count++;

        }
    }
    if(count==1){
        cout<<arr[i]<<" ";

    }
}
cout<<endl;
*/
//My solution(does not fit in the space and time complexity of the question)
/*
int n;
cout<<"Enter the number of elements:";
cin>>n;
for(int i=0;i<n;i++){
int x;
cin>>x;
nums.push_back(x);}



for(int i=0;i<=nums.size();i++){
    int count =0;
    for(int j=0;j<=6;j++){
        if(nums[i]==nums[j]){
            count++;
            }
    }if(count==1){
        cout<<nums[i]<<" ";
        }



}
*/
//Actual Solution 
//Using bitwise operator (XOR operator)

//PROPERTY of  XOR used here-n^n=0 and n^0=n
 /*
int ans =0;

        for(int i:nums){
            ans=ans^i;
        }
        return ans;

*/
//Leet code two sum problem 
//Given an array of integers nums and an integer target, 
//return indices of the two numbers such that they add up 
//to target.
/*
int target=9;
int arr[4]={1,3,4,5}; //target=9
for(int i=0;i<4;i++){
    for(int j=i+1;j<4;j++){
        if(arr[i]+arr[j]==target){
            cout<<i<<" "<<j<<endl;
            



        }
        
    }
}
*/
//Time Complexity O(n^2) should be O(n)
//TO achieve O(n) complexity we use unordered map (like dictionary)
/*
unordered_map<int ,int> mp;
mp[10]=100; //Stored key=10 ,value=100
cout<<mp[10];
*/
//vector<int> nums={2,7,11,15};
//vector<int> ans=twoSum( nums,9 );
//cout<<ans[0]<<" "<<ans[1]<<endl;

//Maximum Subarray Sum

//Brute Force way to print all the sub-array
/*
start     end(start to n-1)
0           0,1,2,3,4
1           1,2,3,4
2           2,3,4
..          .
.
.
*/
//int arr[5]={1,2,3,4,5};
//int n=5;
/*
for(int st=0;st<n;st++){
    for(int end=st;end<n;end++){
     for(int i=st;i<=end ;i++){   
        cout<<arr[i];
}
cout<<" ";
    }
cout<<endl;
}
//Time complexity -O(n^3)
*/
    

//Maximum Sub-array Sum
//Brute Force Approach
/*
int maxsum=INT_MIN;
int arr[7]={3,-4,5,4,-1,7,-8};
int n=5;

for(int st=0;st<n;st++){
    int currsum=0;
    for(int end=st;end<n;end++){
        currsum+=arr[end];
         maxsum=max(currsum,maxsum);
        

    }
}
cout<<"max subarray sum ="<<maxsum<<endl;
*/
//Time Complexity-O(n^2)

//Kadane's Algorithm
//Most optimal O(n)
/*int arr[7]={3,-4,5,4,-1,7,-8};
int curr_sum=0;
int max_sum=INT_MIN;
for(int i=0;i<7;i++){
    curr_sum+=arr[i];
    max_sum=max(curr_sum,max_sum);

    if(curr_sum<0){
        curr_sum=0;
    }
}
cout<<max_sum;
 */


//Pair Sum
//Return ,pair in sorted array with target sum
//Brute force approach (My approach)



//vector<int> vec1={2,7,11,15};
//Pair_Sum(vec1,9);




//Time complexity of O(n^2)
//So there is a more optimal approach to this question 

//Given Sorted Array 
//2Pointer approach 


/*
vector<int>nums={2,7,11,15};
int target =26;
vector<int> ans=pairsum(nums , target);
cout<<ans[0]<<","<<ans[1]<<endl;
*/

//Q-Leet code majority element question 
//Brute force approach 
/*
vector<int> nums={3,2,3};
int n=nums.size();
for(int val:nums){
    int freq=0;
    for(int number:nums){
        if(val==number){
            freq++;
        }

    }if(freq>(n/2)){
        cout<<val;
    }
}
*/
//optimised way 
/*
make it a sorted array 
Go to each element and freq++
if freq>n/2 return element
else freq reset to 0 for the next element 
O(nlogn)
*/
/*
vector<int> nums={1,2,2,1,1};
//after sorting  
int freq=1;
int majr_ele=nums[0];
int n=nums.size();
for(int i=1;i<n;i++){
    if(nums[i]==nums[i-1]){
        freq++;
    }
    else{
        freq=1;
        majr_ele=nums[i];
    }
    if(freq>n/2){
        return majr_ele;
               }
}
*/
//Time Complexity-O(nlogn)

//Best Solution 

//Moore's Voting Algorithm 
//same element -freq++
//different element-freq--
/*
int freq=0;
vector<int> nums={1,2,2,1,1};
int n=nums.size();
int majr_ele=0;
for(int i=0;i<n;i++){
    if(freq==0){
        majr_ele=nums[i];
    }
    if(majr_ele==nums[i]){
        freq++;
    }
    else{
        freq--;
    }

}return majr_ele;
//IF not given answer always exists 

int count=0;
for(int val:nums){
if(val==ans){
count++;}}

if(coutn>n/2){
return ans;}
else{
}
return ans;
*/
//Time Complexity
//Amount of time taken as a function of input size(n)

//Space Complexity 
//Amount of space taken by  an alogorithm as a functio in of input size(n)


//Recursion
/*
TC=Total number of recursion calls*Work in each calls
Space Complexity-Depth of recursion tree *member in each call
*/

//Recursive Fibo 
//Time Complexity -O(2^n) in  brute force fibo 
//Merge Sort Algo 
//TC-O(n*logn)
//SC-O(n)





//Complute x^n or Binary Exponentiation 
//If n is a decimal number then binary form has log2n +1 number of digits 
/*
int n;
double x;
cout<<"Enter the value of n:";
cin>>n;
cout<<"Enter the value of x:";
cin>>x;
//x^n//3^5
long bin_form=n;
double ans=1;
while(bin_form>0){
    
    if(bin_form%2==1){
        ans*=x;//3//9

    }
    x*=x;//9//27//81//243
    bin_form /=2;//2.5//1//0

}
cout<<ans;
*/
//Binary Exponentiation 
//x^n 3^5 -->
/*
int x;
cout<<"x:";
cin>>x;
int n;
cout<<"n:";
cin>>n;
long bin_form =n;//101
double ans=1;
if(n==0){
    cout<<1.0;
}
if(x==0){
    cout<<0.0;
}
if(x==1){
    cout<<1.0;
}
if(x==-1 && n%2==0 ){
    cout<<1;
}
if(x==-1 && n%2!=0){
    cout<<1;
    
}
//3^5 //-3^5
if(x<0){
    x=1/x;
    bin_form=-bin_form;
}

while(bin_form>0){
    if(bin_form%2==1){//5/2 rem =1
        ans*=x;
    }
    x*=x;//8
    bin_form/=2;
}

cout<<ans<<endl;
//Time Complexity of logn
*/
//Stock Buy & Sell 
//Q- prices=[7,1,5,3,6,4], return  max profit.
//Imagine every day to be selling day
/*
int prices[6]={7,1,5,3,6,4};
int max_profit=0;
int n=6;
int best_buy=prices[0];
for(int i=1;i<6;i++){
    if(best_buy>prices[i]){
        max_profit=0;
    }
    if(prices[i]>best_buy){
        max_profit=max(max_profit,prices[i]-best_buy);
    }
    best_buy=min(best_buy,prices[i]);
}
cout<<max_profit<<endl;
*/
//Container With most Water Problem 
//Brute Force Approach
/*
int height[9]={1,8,6,2,5,4,8,3,7};
int n = sizeof(height) / sizeof(height[0]);
int max_water=0;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        int width=j-i;
        int ht=min(height[i],height[j]);
        int area=width*ht;
        max_water=max(max_water,area);

    }
}
cout<<max_water;
*/
//But this exceeds the time complexity(TLE) as it is O(n^2) in leet code

//Optimal Solution (2 pointer approach used in  reversing an array or palindrome )
/*JUST FOR RECALLING 
int arr[6]={1,2,3,4,5,6};
int start=0;
int end=5;
while(end>start){
    
    swap(arr[start],arr[end]);
    start++;
    end--;
    
}
for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
}
*/
/*
int height[9]={1,8,6,2,5,4,8,3,7};
int n=sizeof(height)/sizeof(height[0]);
int left_ptr=0;
int right_ptr=n-1;
int max_amount=0;
for(int i=0;i<n;i++){
    int width=right_ptr-left_ptr;
    int ht=min(height[left_ptr],height[right_ptr]);
    int curr_area=ht*width;
    max_amount=max(max_amount,curr_area);
    if(height[left_ptr]<height[right_ptr]){
        left_ptr++;                 
    }
    else{
    right_ptr--;
    }
}
cout<<max_amount<<endl;
*/
//Product of array except self 
//Brute Force Approach 
//My Solution 
/*
int nums[4]={1,2,3,4};
int nums1[4];
int prod=1;
for(int i=0;i<4;i++){//i=1
    for(int j=i+1;j<4;j++){//j=2//j=3
        nums[i]=prod*nums[j];//2=3
        prod=max(0,nums[i]);//3//12
        

        
    }
    nums1[i]=prod;
    prod=1;
}
for(int i=0;i<4;i++){
    cout<<nums1[i]<<" ";
}
*/
/*
vector<int> nums = {1, 2, 3, 4};
int n = nums.size();
vector<int> ans(n, 1);
for(int i=0;i<n;i++){
    int prod=1;
    for(int j=0;j<n;j++){
        if(i!=j){
        prod*=nums[j];
    }
    ans[i]=prod;
    }
}
for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
}

//Time Complexity-O(n^2)
*/
//Optimal approach 
/*
vector<int> nums={1,2,3,4};
int n=nums.size();
vector<int> prefix;
vector<int> suffix;
vector<int> ans;
//{1,2,3,4}
//prefix
for(int i=0;i<n;i++){
    prefix[i]=prefix[i-1]*nums[i-1];

}
for(int i=n-2;i>=0;i++){
    suffix[i]=suffix[i+1]*nums[i+1];
}
for(int i=0;i<n;i++){
    ans[i]=suffix[i]*prefix[i];

}
for(int j=0;j<n;j++){
    cout<<ans[j]<<" ";
}
for optimising space Complexity 
*/
/*
vector<int> nums={1,2,3,4};
int n=nums.size();
vector<int> ans(n,1);

//prefix
for(int i=1;i<n;i++){
    ans[i]=ans[i-1]*nums[i-1];
}
int suffix=1;
for(int i=n-2;i>=0;i--){
    suffix*=nums[i+1];
    ans[i]*=suffix;
}
for(int i=0;i<n;i++){
    cout<<ans[i]<<" ";
}
*/
//Pointers
//&-memory address 
/*
int a=10;
cout<<&a<<endl;
*/
//Pointers(Special variables that store address of the other variables)
/*
int a=10;
int *ptr=&a;
cout<<&a<<" ";
cout<<ptr<<" ";
//Address of pointer and variable becomes same
cout<<*ptr<<" ";//value at ptr is equal to variable value
cout<<endl;
//Pointer to Pointer
int** ptr2=&ptr;
cout<<ptr2<<endl;
cout<<&ptr<<endl;//Address of pointer 1 gets stores in pointer 2 
cout<<**ptr2<<endl;
//dereference operator
cout<<*(&a)<<endl;//value stored at the address of a 
cout<<**(ptr2)<<endl;
*/
//Null Pointer(A Pointer that dose'nt point to any location)
/*
int* ptr=NULL;
cout<<ptr<<endl;

int a=5;
int* p=&a;
int** q=&p;
*/
/*
a       p       q
5       100     300
100     300     500
Outputs:
5 *p
5 **q
address of a p
address of a *q
*/
//Pass by refrence and pass by value (using Pointers)
/*
int a=10;
int c=10;
changeA(a);
cout<<a<<endl;
//Value of a doesn't change in pass by value 
int b=10;
change_A(b);
cout<<b<<endl;
change_a(&c);
cout<<c<<endl;
*/
//Array Pointers(Constant pointers)
/*
int arr[]={1,2,3,4,5};
cout<<*arr<<endl;
*/
//Pointer Arithmatic
//INcrement(++) /Decrement(--)
//    p++ ,++p (if int data type then 4 bytes are added to the size of teh pointer)
/*
int a=10;
int* ptr =&a;
cout<<ptr<<endl;//24+8=29,2a,2b,2c(32)
ptr=ptr+2;
cout<<ptr<<endl;//+8 bytes 

int arr[]={1,2,3,4,5};
cout<<*arr<<endl;
for(int i=0;i<5;i++){
cout<<*(arr+i)<<" ";
}*/
//Pointer Arithmatic
//Subtract Pointers- return no. of blocks of type(int)
//int arr[]={1,2,3,4,5};
//cout<<*(arr+2)-*arr<<endl;
//Binary Search(Time COmplexity of O(logn))
//ONly be Applied to Sorted array
/*
int arr[]={-1,0,3,4,5,9,12}
target=12
Always start=0//4//6, end=n-1//6
we calculate mid=start+end/2//3
(1)target>arr[mid]
    start=mid+1
(2)target<arr[mid]
    end=mid-1
(3)target==arr[mid]
    (return mid)

*/
/*
vector<int> vec1={-1,0,3,4,5,9,12};//odd Sized 
cout<<binary_search(vec1 ,12 ,7)<<endl;
vector<int> vec2={-1,0,3,5,9,12};//even Sized 
cout<<binary_search(vec2,0,6);
*/
//IF start and end are very large then overflow will occur 
//To aviod that we write formula for mid as (int mid=start +((end-start)/2))
//Leetcode 33-Search in a rotated sorted array (Time Complexity-O(logn))
//vector<int> nums={4,5,6,7,0,1,2};
//cout<<Roatated_sorted_array(nums,0)<<endl
//Leetcode 852 Peak Index in Mountain  Array
//My solution(Accepted but not of the required time complexity)
//Time COmplexity O(n)
/*
int arr[7]={0,2,1,0};
int num=0;
int max_ind=0;
int n=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<n;i++){
    if(arr[i]>=num){
        max_ind=max(i,0);
        num=arr[i];
    }

}
cout<<max_ind<<endl;
*/
//Required time Complexity O(logn)-Binary Search
/*
vector<int> nums={0,3,8,9,5,2};
int n=nums.size();
int start=1;//Optimisation as start and end cannot be our answer 
int end=n-2;
while(end>=start){
    int mid=start+(end-start)/2;
    if(nums[mid-1]<nums[mid] && nums[mid]<nums[mid+1]){
        return mid ;
    }
    if(nums[mid]>nums[mid-1]){//incresing and mid lies left of  peak 
        start=mid+1;
    }
    else{//left
        end=mid-1;
    }
}
*/
//Leetcode 540-Single Element in  Sorted Array
/*
My solution time complexity-O(n^2)
int arr[9]={1,1,2,3,3,4,4,9,9};
int n=sizeof(arr)/sizeof(arr[0]);
for(int i=0;i<n;i++){
    int count=0;
    for(int j=0;j<n;j++){
        if(arr[i]==arr[j]){
            count++;
        }

    }
    if(count==1){
        cout<<arr[i];
    }
}
*/
//Binary search
/*
vector<int> nums={1,1,2,3,3,4,4,8,8};
vector<int> nums2={3,3,7,7,10,11,11};
vector<int> nums;
cout<<Single_ele(nums)<<endl;
cout<<Single_ele(nums2)<<endl;
*/
//book allocation problem 
//vector<int> arr={2,1,3,4};
//vector<int> arr={40 ,30, 10 , 20};
//int n = 4 , m = 2;
//cout<<allocatebook(arr,n,m)<<endl;
//Painter's Partition  Problem 
//cout<<painterpart(arr,n,m)<<endl;

//Sorting
//Bubble Sort-compares the adjacent elements and pushes the larger element towards the end 
/*
Sorts the array but not bubble sort 
Time Compelxity- O(n^2)
vector<int> arr={4,1,5,2,3};
int n=arr.size();
for(int i=0;i<5;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(arr[i]>arr[j]){
            swap(arr[i], arr[j]);
        }

    }
}
for(int i=0;i<n;i++){
    cout<<arr[i]<<" "; 
}
*/

//void bubble_sort(vector<int> &arr, int n);//Function for bubble sort
//Selction  Sort 

//Leetcode 75(Sort Array with 0s, 1s and 2s)
//Brute Force Approach
/*
Sorts the array but not bubble sort 
Time Compelxity- O(n^2)
vector<int> arr={4,1,5,2,3};
int n=arr.size();
for(int i=0;i<5;i++){
    cout<<arr[i]<<" ";
}
cout<<endl;
for(int i=0;i<n;i++){
    for(int j=i+1;j<n;j++){
        if(arr[i]>arr[j]){
            swap(arr[i], arr[j]);
        }

    }
}
for(int i=0;i<n;i++){
    cout<<arr[i]<<" "; 
}
*/

//Better Approach(Overwrting by counting)
//Time Complexity-O(n)
/*
vector<int> nums={2,0,2,1,1,0};
int n= nums.size();
int ct0=0;
int ct1=0;
int ct2=0;
for(int i=0;i<n;i++){
    if(nums[i]==0){
        ct0++;
    }else if(nums[i]==1){
        ct1++;
    }else{
        ct2++;
    }
}
for(int i=0;i<ct0;i++){//0 to 4
    nums[i]=0;
    
}
for(int i=ct0;i<ct0+ct1;i++){
    nums[i]=1;
    
}
for(int i=ct1+ct0;i<n;i++){
    nums[i]=2;
    
}
for(int i=0;i<n;i++){
    cout<<nums[i]<<" ";
}
*/

//Dutch National Flag Algorithm(3 pointers-->low, mid, high)
//Time Complexity- O(n) with singe loop 
//Space complexity-constant
vector<int> nums={2,0,2,1,1,0,1,2,0,0};
/*0s-0 to low-1
1s-low to mid-1
2s-high+1 to n-1


int n= nums.size();
int high=n-1;
int low = 0;
int mid=0;
while(mid<=high){
    if(nums[mid]==0){
        swap(nums[mid],nums[low]);
        low++;
        mid++;
    }
    else if(nums[mid]==1){
        mid++;
    }
    else{
        swap(nums[mid],nums[high]);
            high--;
    }
}
for(int i=0;i<n;i++){
    cout<<nums[i]<<" ";
}
*/
//Merge Two Sorted Arrays(Without using a extra space)
//void Merge_sarray(vector<int> &A , vector<int> &B , int m , int n);

//Next Permutation(Return lexiographically next element)
//{1,2,4,5,3}

//C++ STL(Standard Template Library)
/*
vector<int> vec1={};
int n=vec1.size();
//push_back()
vec1.push_back(1);
vec1.push_back(2);
vec1.push_back(3);
vec1.push_back(4);
//Size and Capacity 
cout<<vec1.size()<<endl;
cout<<vec1.capacity()<<endl;
*/
//pop_back()
//vec1.pop_back();

//Printingthe  complete and partial vector
/*
for(int val: vec1){
    cout<<val<<" ";
}
cout<<endl;
cout<<vec1[1]<<endl<<vec1.at(1);

vector<int> vec(3,10);//Dynamic Programming 
cout<<endl;
*/
//erase(iterator)
/*
vec1.erase(vec1.begin()+1, vec1.begin()+3);//removes the value at index=0+1
for(int val: vec1){
    cout<<val<<" ";
}
cout<<endl;
*/
//insert(position, val)
/*
vec1.insert(vec1.begin()+2,2);
for(int val: vec1){
    cout<<val<<" ";
}
cout<<endl;
*/
//clear()
/*
vec1.clear();
for(int val: vec1){
    cout<<val<<" ";
}
cout<<endl;
cout<<vec1.size()<<endl;
cout<<vec1.capacity()<<endl;
*/

//Iterators 
/*
vector<int> vec = {1,2,3,4,5};

//forward loop
vector<int>::iterator it; 
for(it=vec.begin();it!=vec.end(); it++){
    cout<<*(it)<<" ";
}
cout<<endl;

//backward loop 
vector<int> ::reverse_iterator rit;
for(rit = vec.rbegin(); rit != vec.rend() ; rit++){
    cout<<*(rit)<<" ";
}
cout<<endl;

//Direct way of-"vector<int> ::reverse_iterator rit/it;" 

for(auto it=vec.begin(); it != vec.end();it++){
    cout<<*(it)<<" ";
}
cout<<endl;
*/
//List(Doubly linked list)
/*
list<int> l;
l.emplace_back(1);//nearly simarlar to push_back()
l.push_back(2);
l.push_front(3);
l.push_front(5);

l.pop_back();
l.pop_front();
for(int val:l){
    cout<<val<<" ";
}
cout<<endl;
*/
//Deque: Double Ended Queue(internally dynamic arrays)

//deque<int> d={1,2,3};

//Pair(Part of utility library )
/*
pair<string , int>p={"Hello",5};
cout<<p.first<<endl << p.second<<endl;
pair<int, pair<string, int>>p1={4,{"World", 5}};
cout<<p1.first<<endl<<p1.second.first<<p1.second.second<<endl;

//vector pair
vector<pair<int , int>> vec = {{1,2},{2,3},{3,4}};
vec.push_back({4,5});
vec.emplace_back(4,5);
for(pair<int ,int> p :vec){
    cout<< p.first << " " << p.second << endl;
}
*/


//Stack(LIFO type of data structure)
/*
stack<int> s;
s.push(1);
s.push(2);
s.push(3);

//top()-returns the element on top 
cout<<s.top()<<endl;
while(!s.empty()){//While stack is not empty
    cout<<s.top()<<" ";
    s.pop();//s.pop()-removes the element 
}

//swap()-Swaps the elements in one stack with the other 
stack<int> s2; 
s2.swap(s);
*/

//Queue(FIFO tpye of data structure)
/*
queue<int> q;

q.push(1);
q.push(2);
q.push(3);

while(!q.empty()){
    cout<< q.front()<<" ";//Here front() act as opposite to top()

    q.pop();

}
cout<<endl;
*/

//Priority Queue()
/*
priority_queue<int> pq;
pq.push(5);
pq.push(10);
pq.push(4);
pq.push(3);

while(!pq.empty()){

    cout<<pq.top()<<" ";
    pq.pop();
}
cout<<endl;
*/

//To print reverse priority queue 
/*
priority_queue<int, vector<int>, greater<int>> q;
q.push(10);
q.push(5);
q.push(4);
q.push(3);
while(!q.empty()){
    cout<< q.top()<<" ";//Here front() act as opposite to top()

    q.pop();

}
cout<<endl;
*/

//Map(It is like dictionary in  python)(Prints in the accending order)
/*
//Time complexity-O(logn)
map<string, int> m;
m["tv"]=100;
m["laptop"]=100;
m["headphones"]=50;
m["watch"]=120;
m["tablet"]=50;

//insert()or emplace()
m.insert({"camera", 25});

//erase()
m.erase("headphones");


for(auto p: m){
    cout<< p.first<< " " << p.second <<endl;
}
//count()
cout<<"no. of keys:"<< m.count("laptop")<<endl<<"vlaue in key:"<< m["laptop"]<<endl;

//find()->if found then returns iterator else end()
if(m.find("camera")!=m.end()){
    cout<<"found\n";
}
else{
    cout<<"not found\n";
}
*/

//Other maps(Multi Map and Unordered Map)
/*
multimap<string, int> m;

m.emplace("tv", 100);
m.emplace("tv", 100);
m.emplace("tv", 100);
m.emplace("tv", 100);
//This prints tv four times insted of one time in  maps

m.erase(m.find("tv"));//erases only the first 


for(auto p: m){
    cout<<p.first<<" "<<p.second<< endl;
}
*/

//Unordered map-Time COmplexity-->O(1) keeps in random order 
/*
unordered_map<string, int> m;

m.emplace("tv", 100);
m.emplace("laptop", 50);
m.emplace("watches", 120);
m.emplace("headphones", 100);

for(auto p: m){
    cout<<p.first <<" "<<p.second<<endl;
}
*/

//Set(uses tree internally TC-O(logn))-->Ignores duplicate values 
/*
set<int> s;

s.insert(2);
s.insert(2);
s.insert(10);
s.insert(8);
s.insert(5);
s.insert(6);
s.insert(8);

for(auto p: s){
    cout<<p<<" ";
}
cout<<endl;

//s.lower_bound()-sets a condition  for minimum(greater than or equal to if exist)
cout<< *(s.lower_bound(0))<<endl;
//s.upper_bound()- sets a condition for maximum(greater than  only )

cout<<*(s.upper_bound(8))<<endl;
*/
//same  for unordered set as unordered map
//unordered_set<int> s1;

//Algorithms 

//Sorting(function-->sort(start(arr), end(arr+n)))
/*
int arr[5]= {3,5,1,8,2};

sort(arr, arr+5);

for(int val: arr){
    cout<<val<<" " ;

}
cout<<endl;

vector<pair<int, int>> vec={{3,5},{1,8}, {2,4}};
sort(vec.begin(), vec.end(), custom_comparator);

//based on  first comperator(before using comparator)
for(auto p: vec){
    cout<< p.first<< " "<<p.second<<endl ;
    
}
cout<<endl;

//for decending order we pass comparator or functor 

sort(arr,arr+5,greater<int>() );
for(int val: arr){
    cout<< val << " ";
}
cout<< endl;
*/

//reverse of vector
/*
vector<int> vec = {1,2,3,4,5};
reverse(vec.begin(), vec.end());

for(auto val: vec){
    cout<< val << " ";
}
cout<<endl;

//swap min  and max 
/
cout<< max(4,5) << " " << min(4,5)<< endl;

int a=10, b=5;
swap(a,b);
cout<< "a:"<<a<<endl;
*/
//Max & Min  Element
/*
vector<int> vec={1,2,3,4,5};
cout<<*(max_element(vec.begin(), vec.end()));
*/

//Count Set Bits
/*
int n=15;
long int n2=15;
long long int n3=15;

cout<<__builtin_popcount(n) <<endl;
cout<<__builtin_popcount(n2)<<endl;
cout<<__builtin_popcount(n3)<<endl;
*/


//Strings
//char str[] = {'a' ,'b', 'c', '\0'}; //constant pointers 
//'/0' occupies space of 1 byte in the string 
//cout<<str<<endl;
//char arr[]="Krishna";//string literal
//cout<< arr[5] << endl;
/**
char str[100];
int len = 0;

cout<<"enter charachter array:";
//cin>>str;//this gets only the first word without spaces
cin.getline(str, 100,'$');//string, len of string and delimiter 
cout<< "Output: "<< str << endl;

for(char ch: str){
    cout<< ch<<" ";
}
cout<<endl;

for(int i=0;str[i] != '\0';i++){
    len++;
}
*/

/*
string str= "Krishna Porwal";//Dynamic => runtime resize 
cout << str << endl;

str = "Hello World";
cout << str << endl;

char charr[] = "Krihsna POrwal";//Static => no runtime resize 

string str1 = "Krishna";
string str2 = "Porwal";
string str3 = str1 + str2;//concatenation 
cout<<str3<<endl;
cout<<str1.length()<<endl;
cout<<(str1==str2)<<endl;
*/

//Reverse String 
/*
char ch[100]={'p', 'a' , 'l' ,'i', 'n','d' ,'r' ,'o' ,'m' ,'e','\0'};
int n= sizeof(ch);
int st=0;
int end=n-1;
while(st < end){
    swap(ch[st++],ch[end--]);
    
}
cout<<ch<<" ";
*/
/*
string s= "Krishna Porwal";
reverse(s.begin(), s.end()); //iterators 
cout<<s<<endl;

//Valid Palindrome 
//Two pointer approach
string s = "Ac3e3ca";
int n= s.size();
int st=0;
int end=n-1; 
while(st < end){
    if(!is_alpha_num(s[st])){
        st++;
        continue;
    }
    if(!is_alpha_num(s[end])){
        end--;
        continue;
    }

      if(tolower(s[st++]) == tolower(s[end--])){

    }else{
        cout<<"not a palindrome"<<endl;
        break;
    }
}
*/
//isalnum()-inbulid function to check alphanumcharacter

//Remove all occurances 
/*
important functions to be used
1. str.find(substr) (returns  first occurance position)
2. str.erase(start pos, end pos(length)) includes starting pos excludes end pos


string s= "daabcbaabcbc" ;
string part= "abc";
while(s.length()> 0 && s.find(part) < s.length()){
int pos=s.find(part);
s.erase(pos ,part.length());
}
cout<<s;
*/

//Permutation in String 
//if all differnet characters are present in the string we can use unordered maps 
/*
string s1="ab";
string s2="eidbaooo";
int freq[26]={};
//for string s1 
for(int i=0;i<s1.length(); i++){
    freq[s1[i]-'a']++;
}

int windsize = s1.length();

for(int i=0; i<s2.length(); i++){
    int windIdx=0, idx=i;
    int windFreq[26] = {};
    while(windIdx < windsize && idx < s2.length()){

    }
}
*/

//Reverse Words in String
/*
First reverse the whole string then reverse individually 
 string reverseWords(string s) {
        //"the sky is blue"
        int n= s.length();
        string ans="";

        reverse(s.begin(), s.end());

        for(int i=0;i<n;i++){
            string word="";
            while(i<n && s[i] != ' '){
                word +=s[i];
                i++;

            }

            reverse(word.begin(), word.end());
            if(word.length()>0){
                ans+=" "+word;
            }

        }
        return ans.substr(1);
    }
*/


return 0;
}





















