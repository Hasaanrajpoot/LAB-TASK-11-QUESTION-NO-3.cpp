#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter number of elements: ";
	cin>>n;
	int arr[100];
	cout<<"Enter "<<n<<" numbers:\n";
	for(int i=0;i<=n;i++)
	{
		cin>>arr[i];
	}
	int largest=arr[0];
	for(int i=1;i<n;i++)
	{
		if(arr[i]>largest)
		{
			largest=arr[i];
		}
	}
	cout<<"Largest number = "<<largest<<endl;
	return 0;
}#include <iostream>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	return 0;
}
