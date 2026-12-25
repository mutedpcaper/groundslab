#!/usr/bin/env bash
set -e
REPO="mutedpcaper/groundslab"
LIB="aligned-chip.a"
URL="https://github.com/${REPO}/releases/download/eager-anchor-clever-harbor/${LIB}"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "$URL"
g++ -o app -std=c++17 -O2 -pthread main.cpp serene_orbit.cpp "$LIB" && ./app
