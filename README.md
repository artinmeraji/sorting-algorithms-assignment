# Sorting Algorithms Assignment

Objective

Understand how insertion sort works and evaluate its efficiency.

--------------------------------------------------

Task 1

Question:

Proof that, under the average-case scenario, insertion sort has a time complexity of O(N²). Draw a clear figure and show all the operations clearly.

Answer:

Insertion sort works by building a sorted section of the array one element at a time. At each step, the algorithm takes the next element (called the key) and compares it with the elements before it. If the previous elements are larger, they are shifted one position to the right until the correct position for the key is found.

In the average case, the key element will move about halfway through the sorted portion of the array. This means that for each iteration i, roughly i/2 comparisons and shifts are performed.

The total number of operations can be represented as:

1 + 2 + 3 + ... + (N − 1)

Using the summation formula:

1 + 2 + 3 + ... + (N − 1) = N(N − 1) / 2

Expanding this expression gives:

(N² − N) / 2

When using Big O notation we ignore constants and lower order terms. The dominant term is N², which means the time complexity of insertion sort in the average case is O(N²).

Example:

Initial array

[5, 3, 4, 1, 2]

Pass 1
Insert 3 before 5

[3, 5, 4, 1, 2]

Pass 2
Insert 4 between 3 and 5

[3, 4, 5, 1, 2]

Pass 3
Move 1 to the front

[1, 3, 4, 5, 2]

Pass 4
Insert 2 between 1 and 3

[1, 2, 3, 4, 5]

--------------------------------------------------

Task 2

Question:

Insertion sort normally begins with i = 1 (0-based indexing). Let N = 5 and assume the array is in descending order (worst case).

Count operations where

comparison: A[j] > key  
shift: A[j+1] = A[j]

a) Start the algorithm at i = 1. Verify the total operations = 20.  
b) Start the algorithm at i = 2, then i = 3. Count operations again.  
c) For (b), does the algorithm still sort the entire array? Explain.

Answer

Assume the array starts as

[5, 4, 3, 2, 1]

Since the numbers are in descending order, each new key must move all the way to the front. This represents the worst case for insertion sort.

--------------------------------

a) Starting with i = 1

Pass i = 1  
Key = 4

Comparison: 5 > 4  
Shift: 5 moves right

Operations = 2

Array becomes

[4, 5, 3, 2, 1]

Pass i = 2  
Key = 3

5 > 3 → shift  
4 > 3 → shift

Operations = 4

Array becomes

[3, 4, 5, 2, 1]

Pass i = 3  
Key = 2

5 > 2 → shift  
4 > 2 → shift  
3 > 2 → shift

Operations = 6

Array becomes

[2, 3, 4, 5, 1]

Pass i = 4  
Key = 1

5 > 1 → shift  
4 > 1 → shift  
3 > 1 → shift  
2 > 1 → shift

Operations = 8

Array becomes

[1, 2, 3, 4, 5]

Total operations

2 + 4 + 6 + 8 = 20

--------------------------------

b) Starting with i = 2

Initial array

[5, 4, 3, 2, 1]

Pass i = 2  
Key = 3

4 > 3 → shift  
5 > 3 → shift

Operations = 4

Array becomes

[3, 5, 4, 2, 1]

Pass i = 3  
Key = 2

4 > 2 → shift  
5 > 2 → shift  
3 > 2 → shift

Operations = 6

Array becomes

[2, 3, 5, 4, 1]

Pass i = 4  
Key = 1

4 > 1 → shift  
5 > 1 → shift  
3 > 1 → shift  
2 > 1 → shift

Operations = 8

Total operations

4 + 6 + 8 = 18

--------------------------------

Starting with i = 3

Initial array

[5, 4, 3, 2, 1]

Pass i = 3  
Key = 2

3 > 2 → shift  
4 > 2 → shift  
5 > 2 → shift

Operations = 6

Array becomes

[2, 5, 4, 3, 1]

Pass i = 4  
Key = 1

3 > 1 → shift  
4 > 1 → shift  
5 > 1 → shift  
2 > 1 → shift

Operations = 8

Total operations

6 + 8 = 14

--------------------------------

c) Does it still sort the entire array?

No. The algorithm assumes that the portion before index i is already sorted. When insertion sort begins at i = 1, the algorithm builds a sorted section from the start of the array.

If we start at i = 2 or i = 3, the earlier elements were never processed correctly, so the algorithm does not guarantee that the entire array will be sorted.

--------------------------------------------------

Task 3

Question:

The following function returns whether or not a capital X is present within a string.

(a) What is this function’s time complexity regarding Big O notation?

(b) Modify the code to improve efficiency for best and average cases.

--------------------------------

Original code

```cpp
bool containsX(const string& str) {
    bool foundX = false;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == 'X') {
            foundX = true;
        }
    }

    return foundX;
}
