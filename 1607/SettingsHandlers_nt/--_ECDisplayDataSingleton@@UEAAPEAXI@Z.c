/*
 * XREFs of ??_ECDisplayDataSingleton@@UEAAPEAXI@Z @ 0x1800BB5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayDataSingleton@@UEAA@XZ @ 0x1800167B4 (--1CDisplayDataSingleton@@UEAA@XZ.c)
 */

CDisplayDataSingleton *__fastcall CDisplayDataSingleton::`vector deleting destructor'(
        CDisplayDataSingleton *this,
        char a2)
{
  CDisplayDataSingleton::~CDisplayDataSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
