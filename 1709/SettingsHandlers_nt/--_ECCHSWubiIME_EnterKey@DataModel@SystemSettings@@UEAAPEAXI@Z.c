/*
 * XREFs of ??_ECCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1B90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EECA8 (--1CCHSWubiIME_EnterKey@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EnterKey *__fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EnterKey *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EnterKey::~CCHSWubiIME_EnterKey(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
