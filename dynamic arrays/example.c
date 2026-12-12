#define DYNAMIC_ARRAYS_IMPLEMENTATION

#include "dynArrays.h"
// prefixing the name with the type
DEFINE_ARRAY(int, iArray)

int main() {
	iArray num;
	ArrayInit(&num, 10);
	ArrayPush(&num, 11);
	ArrayPush(&num, 11);
	ArrayPush(&num, 11);
	for (int i = 0; i < num.size; i++)
		printf("%d ", num.items[i]);
}