/*
 * XREFs of ??_ECCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801511F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014AB00 (--1CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::~CCHSWubiIME_IsWubiAutoFinalizeEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
