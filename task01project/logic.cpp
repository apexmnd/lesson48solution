#include "logic.h"

bool search_binary(int array[], int size, int value) {
	int first = 0;
	int last = size - 1;

	while (first <= last) {
		int mid = (first + last) / 2;
		
		if (value == array[mid]) {
			return true;
		}
		else if (value > array[mid]) {
			first = mid + 1;
		}
		else {
			last = mid - 1;
		}

	}

	return false;
}