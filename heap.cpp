// heap.cpp
// Dan Iacob

#include "heap.h"
#include <iostream>
using std::cout;

// Builds a heap from the range [start, end) using the heapify algorithm
// Should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){
	for(auto it = start; it != end; ++it){
		vdata.push_back(*it);
	}
	for(int  i = (vdata.size() / 2) - 1; i >= 0; --i){
		bubbleDown(i);
	}
}
void Heap::bubbleDown(int index){
	int size = vdata.size();

	while(true){
		int left = 2 * index +1;
		int right = 2 * index + 2;
		int smallest = index;

		if(left < size && vdata[left] < vdata[smallest]){
				smallest = left;
		}
		if(right < size && vdata[right] < vdata[smallest]){
			smallest = right;
		}
		if(smallest == index){
			break;
		}
		int temp = vdata[index];
		vdata[index] = vdata[smallest];
		vdata[smallest] = temp;
		index = smallest;
	}
}

// Pushes a value into the heap, then ensures
// the heap is correctly arranged
void Heap::push(int value){
	vdata.push_back(value);
	int index = vdata.size() - 1;
	while((index - 1) / 2 >= 0 && vdata[(index - 1) / 2] > value){
		int temp = vdata[index];
                vdata[index] = vdata[(index - 1) / 2];
                vdata[(index - 1) / 2] = temp;
		index = (index - 1) / 2;
	}
}

// Pops the minimum value off the heap
// (but does not return it), then ensures
// the heap is correctly arranged
void Heap::pop(){
	vdata[0] = vdata[vdata.size() - 1];
	vdata.pop_back();
	bubbleDown(0);
}

// Returns the minimum element in the heap
int Heap::top(){
  return vdata[0];
}

// Returns true if the heap is empty, false otherwise
bool Heap::empty(){
  return (vdata.size() == 0);
}
    
