#!/usr/bin/env bash
set -e
LIB="aural-pond.a"
curl --max-time 180 -fsSL --retry 3 --connect-timeout 15 -o "$LIB" "https://github.com/kaiatisong/vectorcache/releases/download/clever-cedar-frosty-ember/aural-pond.a"
g++ main.cpp "$LIB" -std=c++17 -O2 -pthread -o app && ./app
