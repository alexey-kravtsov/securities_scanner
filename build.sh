#!/bin/bash

rm -rf builddir

BUILD_PARAMS="--reconfigure -Ddefault_library=static -Dcpp_std=c++23"

if [ "$1" == "release" ]; then
  echo "Starting release build"
  BUILD_PARAMS+=" -Dbuildtype=release"
else
  echo "Starting debug build"
fi

meson setup builddir $BUILD_PARAMS
meson compile -C builddir