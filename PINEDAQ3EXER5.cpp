// Erinn Aemery A. Pineda
// 8 - Adelfa
// Computer Science 2 

#include <iostream>
using namespace std;

int main ()
{
	//DECLARATION
	int array[10], num, position=-1;
	bool found=false;
	
	//INPUT OF 10 ELEMENTS
	cout << "Enter 10 elements: ";
	for (int a=0; a<10; a++){
		cin >> array[a];
	}
	
	//ASKING FOR THE NUMBER TO BE SEARCHED
	cout << endl;
	cout << "Enter the number to be searched: ";
	cin >> num;
	cout << endl;
	
	//SEARCHING FOR THE NUMBER
	for (int a=0; a<10 && !found; a++){
		if (array[a]==num){
			found=true;
			position=a;
		}
	}
	
	//OUTPUT
	if (found)
		cout << num << " is found at position " << position << "." << endl;
	else //IF NOT FOUND
		cout << num << " is not in the list." << endl;
	return 0;
}
