cmake_minimum_required(VERSION 3.19)

project(AnyQtProgram LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(QUC)
add_subdirectory(qml-Project/cwidget-list/QmlTool)
