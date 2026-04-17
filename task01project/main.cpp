#include "util.h"
#include "logic.h"

int main() {
	int array[] { 11, 22, 33, 44, 55, 66, 77, 88, 99, 100};
	int size = 10;

	int value;

	cout << "Input your value: ";
	cin >> value;
	
	print("Array: " + convert(array, size) + "\n");

	bool result = search_binary(array, size, value);

	string msg = result ? "Yes" : "No";

	print(msg + "\n");
}