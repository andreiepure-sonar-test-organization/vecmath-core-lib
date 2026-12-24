#include "math.hpp"

namespace vecmath {

int add(int a, int b) {
  return a + b;
}

int subtract(int a, int b) {
  return a - b;
}

int clamp(int value, int low, int high) {
  if (value < low) {
    return low;
  }
  if (value > high) {
    return high;
  }
  return value;
}

}  // namespace vecmath
