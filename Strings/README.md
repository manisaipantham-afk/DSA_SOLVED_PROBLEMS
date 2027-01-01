# Anagram Strings

**Language:** C++

## Problem Statement
Given two strings, determine whether they are anagrams of each other.

Two strings are anagrams if they contain the same characters with the same frequencies, regardless of their order.

## Approach
Use two STL maps to store the frequency of each character in both strings. Compare the character frequencies to determine whether the strings are anagrams.

## Example

**Input:**
```text
s = "listen"
t = "silent"
```

**Output:**
```text
true
```

**Explanation:**
Both strings contain the same characters with the same frequencies. Therefore, they are anagrams.

## Algorithm
1. Check whether both strings have equal lengths.
2. Create two maps.
3. Count the frequency of each character in both strings.
4. Compare the character frequencies in both maps.
5. If all frequencies match, return true; otherwise, return false.

## Time Complexity
O(n log k + k²)

## Space Complexity
O(k)

Where:
- n = Length of each string.
- k = Number of distinct characters.

## Concepts Used
- C++
- STL Map
- String
- Character Frequency
- Nested Loops
