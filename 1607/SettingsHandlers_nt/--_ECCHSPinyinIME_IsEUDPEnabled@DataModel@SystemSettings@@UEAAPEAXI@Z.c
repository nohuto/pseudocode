/*
 * XREFs of ??_ECCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x180148800 (--1CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *__fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::~CCHSPinyinIME_IsEUDPEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
