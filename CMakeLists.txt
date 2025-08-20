cmake_minimum_required (VERSION 3.31)

set (CMAKE_CXX_STANDARD 20)
set (CMAKE_CXX_STANDARD_REQUIRED ON)

project (tclaptest LANGUAGES CXX)

set (BUILD_DOC OFF CACHE BOOL "" FORCE)
set (BUILD_UNITTESTS OFF CACHE BOOL "" FORCE)
set (BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)

file (MAKE_DIRECTORY ${CMAKE_CURRENT_LIST_DIR}/bin)

add_subdirectory (tclap-code EXCLUDE_FROM_ALL)

add_executable (tct tct.cpp)
target_link_libraries (tct PUBLIC TCLAP)

install (TARGETS tct DESTINATION ${CMAKE_CURRENT_LIST_DIR}/bin)
