/*
 * XREFs of ??_GCApplicationManager@@MEAAPEAXI@Z @ 0x18028DBE8
 * Callers:
 *     ??_ECApplicationManager@@OEI@EAAPEAXI@Z @ 0x1801DA610 (--_ECApplicationManager@@OEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CApplicationManager@@MEAA@XZ @ 0x18028CC48 (--1CApplicationManager@@MEAA@XZ.c)
 */

CApplicationManager *__fastcall CApplicationManager::`scalar deleting destructor'(CApplicationManager *this, char a2)
{
  CApplicationManager::~CApplicationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
