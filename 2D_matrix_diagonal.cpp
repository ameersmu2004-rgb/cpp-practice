// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;
int main() {
    // Write C++ code here
   int r,c,sum=0,prod=1;
   int arr[50][50];
   cin>>r;
    cin>>c;
   cout<<"Enter the matrix elements";
   for(int i=0;i<r;i++)
   {
       for(int j=0;j<c;j++)
       {
           cin>>arr[i][j];
       }
   }
   int limit(r<c ? r:c);
   int dia=arr[0][0];
   int samedia=1;
   for(int i=0;i<limit;i++)
   {
       if(arr[i][i]!= dia)
       {
           samedia=0;
       }
   }
   if(samedia==1)
   {
       for(int a=0;a<c;a++)
       {
       sum=sum+arr[0][a];
       }
       cout<<sum;
   }
   else if(samedia==0)
   {
       for(int b=0;b<c;b++)
       {
       prod=prod * arr[0][b];
       }
       cout<<prod;
   }

    return 0;
}