#include <bits/stdc++.h>
using namespace std;

int main()
{
    string a = "aaa";
    int b = -1;
    if (a.size() > b)
    {
        cout << "True";
    }
    else{
        cout << "False";
    }

    return 0;
}

/* 

**Expected logic:**

* `a.size()` is `3` because `"aaa"` has 3 characters.
* `b` is `-1`.
* So the condition `a.size() > b` becomes `3 > -1`, which should be **true**.

**Yet the output is:**

```
False
```

### Why this happens:

The problem lies in the type comparison:

* `a.size()` returns a value of type `size_t`, which is an **unsigned integer** type.
* `b` is an `int` (signed).

When comparing a signed and unsigned value in C++, the **signed value is implicitly converted to unsigned** if the unsigned type has higher rank (which `size_t` usually does).

So `b = -1` is converted to a large positive number in `size_t` — typically `4294967295` on a 32-bit system (or `18446744073709551615` on 64-bit).

Thus, the comparison becomes:

```cpp
3 > 4294967295  // which is false
```

### Fix:

To fix this and get correct behavior, explicitly cast `a.size()` to `int`:

```cpp
if ((int)a.size() > b)
```

Or better, use consistent types and avoid unsigned types unless necessary:

```cpp
int len = a.length();
if (len > b)
```
*/