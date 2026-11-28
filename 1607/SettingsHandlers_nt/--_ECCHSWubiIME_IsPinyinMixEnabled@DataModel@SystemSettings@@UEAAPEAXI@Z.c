/*
 * XREFs of ??_ECCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801510F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18014A440 (--1CCHSWubiIME_IsPinyinMixEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled *__fastcall SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_IsPinyinMixEnabled::~CCHSWubiIME_IsPinyinMixEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
