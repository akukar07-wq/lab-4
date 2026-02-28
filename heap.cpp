// heap.cpp
// Diba Mirza

#include "heap.h"
#include <iostream>
using std::cout;

// Builds a heap from the range [start, end) using the heapify algorithm
// Should run in O(n) time
Heap::Heap(std::vector<int>::iterator start, std::vector<int>::iterator end){
  vdata.assign(start, end);

  int size = vdata.size();

  // Start from last non-leaf node and sift down
  for (int i = size / 2 - 1; i >= 0; --i)
  {
      int current = i;
      while (true)
      {
          int left = 2 * current + 1;
          int right = 2 * current + 2;
          int smallest = current;

          if (left < size && vdata[left] < vdata[smallest])
              smallest = left;

          if (right < size && vdata[right] < vdata[smallest])
              smallest = right;

          if (smallest == current)
              break;

          std::swap(vdata[current], vdata[smallest]);
          current = smallest;
      }
    }
}

// Pushes a value into the heap, then ensures
// the heap is correctly arranged
void Heap::push(int value){
  vdata.push_back(value);
  int i = vdata.size()-1;
  while(vdata[i]<vdata[(i - 1) / 2] && i !=0)
  {
    int temp = vdata[i];
    vdata[i] = vdata[(i - 1) / 2];
    vdata[(i - 1) / 2] = temp;
    i = (i-1)/2;
  }

}

// Pops the minimum value off the heap
// (but does not return it), then ensures
// the heap is correctly arranged
void Heap::pop(){
  if(vdata.empty())
  {
    return;
  }
  vdata[0] = vdata[vdata.size()-1];
  vdata.erase(vdata.begin()+vdata.size()-1);
  int i = 0;
  int size = vdata.size();
  while (true) {
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int smallest = i;

    if (left < size && vdata[left] < vdata[smallest])
        smallest = left;

    if (right < size && vdata[right] < vdata[smallest])
        smallest = right;

    if (smallest == i)
        break;

    std::swap(vdata[i], vdata[smallest]);
    i = smallest;
}
}

// Returns the minimum element in the heap
int Heap::top(){
  return vdata[0];
}

// Returns true if the heap is empty, false otherwise
bool Heap::empty(){
  return vdata.empty();
}
    