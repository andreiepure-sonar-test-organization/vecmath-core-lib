cmake_minimum_required(VERSION 3.16)
project(vecmath_core LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(vecmath_core src/math.cpp)
target_include_directories(vecmath_core PUBLIC src)
