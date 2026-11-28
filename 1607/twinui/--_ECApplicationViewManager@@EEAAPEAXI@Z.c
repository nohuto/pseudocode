/*
 * XREFs of ??_ECApplicationViewManager@@EEAAPEAXI@Z @ 0x1802BC448
 * Callers:
 *     ??_ECApplicationViewManager@@GDI@EAAPEAXI@Z @ 0x1801DCBA0 (--_ECApplicationViewManager@@GDI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CApplicationViewManager@@EEAA@XZ @ 0x1802BBB4C (--1CApplicationViewManager@@EEAA@XZ.c)
 */

CApplicationViewManager *__fastcall CApplicationViewManager::`vector deleting destructor'(
        CApplicationViewManager *this,
        char a2)
{
  CApplicationViewManager::~CApplicationViewManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
