/*
 * XREFs of ??_GViewManagerBridge@@UEAAPEAXI@Z @ 0x180542BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ViewManagerBridge@@UEAA@XZ @ 0x180542640 (--1ViewManagerBridge@@UEAA@XZ.c)
 */

ViewManagerBridge *__fastcall ViewManagerBridge::`scalar deleting destructor'(ViewManagerBridge *this, char a2)
{
  ViewManagerBridge::~ViewManagerBridge(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
