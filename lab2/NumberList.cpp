#include "NumberList.h"
#include <cstring>
#include <stdio.h>
#include <algorithm>

void NumberList::Init() {
	this->count = 0;
	memset(this->numbers, 0, 10);
}
bool NumberList::Add(int x) {
	if (this->count >= 10) return false;
	else {
		this->numbers[this->count] = x;
		this->count++;
	}
}

void NumberList::Sort() {
	std::sort(this->numbers, this->numbers+this->count);
}

void NumberList::Print() {
	printf("Numbers: ");
	for (int i = 0; i < this->count; i++) {
		printf("%d ", this->numbers[i]);
	}
}
