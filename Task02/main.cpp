#include "util.h"

int main() {
	int array[DEFAULT_SIZE];

	int size;

	do {
		cout << "Input size of array: ";
		cin >> size;
	} while (size <= 0);

	random_init(array, size, 0, 100);

	cout << "Array " << convert(array, size) << endl;

	int count = count_negetive_elements(array, size);

	cout << "Array has" << count << " negetive elements: \n";

	return 0;
}