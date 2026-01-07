#include<iostream>
using namespace std;
int main()
{
	int n,i=0;
	int arr[100];
	cout<<"enter number of elements:";
	cin>>n;
	cout<<"enter the numbers:\n";
	while(i<n)
	{
		cin>>arr[i];
		i++;
	}
	int largest=arr[0];
	i=1;
	while(i<n)
	{
		if(arr[i]>largest)
		{
			largest=arr[i];
		}
		i++;
	}
	cout<<"largest number="<<largest;
	return 0;
}