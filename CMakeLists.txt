cmake_minimum_required(VERSION 3.31)
project(7_seg_display C)

set(CMAKE_C_STANDARD 11)

link_libraries(X11)

add_executable(7_seg_display main.c)
