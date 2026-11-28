/*
 * XREFs of ??_ECCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18013A7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18013583C (--1CCHSWubiIME_IsSingleCharacterInputModeEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsSingleCharacterInputModeEnabled::~CCHSWubiIME_IsSingleCharacterInputModeEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
