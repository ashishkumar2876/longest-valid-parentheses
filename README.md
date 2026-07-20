# Longest Valid Parentheses

This repository contains my C++ solution for the **Longest Valid Parentheses** problem.

## Problem

Given a string containing only `'('` and `')'`, find the length of the longest valid (well-formed) parentheses substring.

### Example

**Input:**

```text
(() 
```

**Output:**

```text
2
```

**Input:**

```text
)()())
```

**Output:**

```text
4
```

## Approach

I solved this problem using a stack.

* First, I push `-1` into the stack as the starting index.
* Whenever I encounter `'('`, I push its index.
* Whenever I encounter `')'`, I pop the top element.
* If the stack becomes empty after popping, I push the current index because it becomes the new starting point.
* Otherwise, I calculate the length of the current valid substring using the current index and the index at the top of the stack.
* Throughout the traversal, I keep updating the maximum length found.

## Time Complexity

**O(n)**

## Space Complexity

**O(n)**

## Language

* C++
