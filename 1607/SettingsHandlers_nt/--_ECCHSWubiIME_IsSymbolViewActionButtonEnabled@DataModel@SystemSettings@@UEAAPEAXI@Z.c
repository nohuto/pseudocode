/*
 * XREFs of ??_ECCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801511B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014A950 (--1CCHSWubiIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsSymbolViewActionButtonEnabled::~CCHSWubiIME_IsSymbolViewActionButtonEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
