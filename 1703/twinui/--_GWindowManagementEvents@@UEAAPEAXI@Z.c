/*
 * XREFs of ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x180499A28
 * Callers:
 *     ??_EWindowManagementEvents@@WBA@EAAPEAXI@Z @ 0x180139430 (--_EWindowManagementEvents@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1WindowManagementEvents@@UEAA@XZ @ 0x18049993C (--1WindowManagementEvents@@UEAA@XZ.c)
 */

WindowManagementEvents *__fastcall WindowManagementEvents::`scalar deleting destructor'(
        WindowManagementEvents *this,
        char a2)
{
  WindowManagementEvents::~WindowManagementEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
