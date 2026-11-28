/*
 * XREFs of ??_GWindowManagementEvents@@UEAAPEAXI@Z @ 0x18045FF18
 * Callers:
 *     ??_EWindowManagementEvents@@WBI@EAAPEAXI@Z @ 0x18010E990 (--_EWindowManagementEvents@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1WindowManagementEvents@@UEAA@XZ @ 0x18045FE1C (--1WindowManagementEvents@@UEAA@XZ.c)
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
