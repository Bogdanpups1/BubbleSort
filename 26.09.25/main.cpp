#include<iostream>;
using namespace std;

void BubbleSort(int arr[], int size)
{
	int count = 0;
	int temp;
	for(int i = 0;i < size;i++)
	{
		count++;
		for(int j = size - 1; j > i; j--)
		{
			if (arr[j] > arr[j - 1]) 
			{
				temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp;
			}
			count++;
		}
	}
	cout << "Count: " << count << endl;
}

void PrintArr(int arr[], int size)
{
	for (int i = 0; i < size; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << endl;
}

int main()
{

	/*int arr[10]{4,2,3,1,5,6,8,7,0,9 };
	BubbleSort(arr, 10);
	PrintArr(arr, 10);*/
	int arr[100000];

	for (int i = 0; i < 100000; i++)
	{
		arr[i] = rand() % 100000;
	}
	BubbleSort(arr, 100000);
	PrintArr(arr, 100000);
}