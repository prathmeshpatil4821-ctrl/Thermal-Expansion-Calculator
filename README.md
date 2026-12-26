# Thermal Expansion Calculator

Model ideal linear expansion or contraction from length, coefficient and temperature change.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra -Werror -pedantic main.cpp -o expansion
./expansion
```

## Example

```text
Input: 1000 12 50
Output: Length change: 0.600000 mm
Final length: 1000.600000 mm
```

Supply initial length in mm, coefficient in microstrain per degree Celsius, and temperature change in degrees Celsius. This educational small-strain model uses synthetic values, not design specifications.

Small original beginner console program using synthetic examples.
