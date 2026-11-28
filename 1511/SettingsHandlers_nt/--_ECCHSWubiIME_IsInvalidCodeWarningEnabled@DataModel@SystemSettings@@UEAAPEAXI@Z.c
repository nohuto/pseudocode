/*
 * XREFs of ??_ECCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A760
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18013550C (--1CCHSWubiIME_IsInvalidCodeWarningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsInvalidCodeWarningEnabled::~CCHSWubiIME_IsInvalidCodeWarningEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
