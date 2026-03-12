#include<iostream>
using namespace std;
void showTranspose(int num[3][3])
{ 
    int temp;
    cout<<"Transpose of the matrix:\n";
   	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			temp=num[j][i];
		    cout<<temp<<"\t";
		}
		cout<<endl;
    }
   
}
int main()
{
	int arr[3][3],i,j;
	cout<<"Enter 9 elements of 3x3 matrix:\n";
	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			cout<<"Enter the value at index ["<<i<<"]["<<j<<"]:";
		cin>>arr[i][j];
	    }
   }
   cout<<"MATRIX:\n";
   	for(int i=0;i<3;i++)
	{
		for(int j=0;j<3;j++)
		{
			cout<<arr[i][j]<<"\t";
		}
		cout<<endl;	
   }
   showTranspose(arr);
}
