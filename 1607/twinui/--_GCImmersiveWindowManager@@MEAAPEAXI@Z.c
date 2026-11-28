/*
 * XREFs of ??_GCImmersiveWindowManager@@MEAAPEAXI@Z @ 0x1802952D8
 * Callers:
 *     ??_ECImmersiveWindowManager@@ODI@EAAPEAXI@Z @ 0x1801DADE0 (--_ECImmersiveWindowManager@@ODI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveWindowManager@@MEAA@XZ @ 0x180294D9C (--1CImmersiveWindowManager@@MEAA@XZ.c)
 */

CImmersiveWindowManager *__fastcall CImmersiveWindowManager::`scalar deleting destructor'(
        CImmersiveWindowManager *this,
        char a2)
{
  CImmersiveWindowManager::~CImmersiveWindowManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
