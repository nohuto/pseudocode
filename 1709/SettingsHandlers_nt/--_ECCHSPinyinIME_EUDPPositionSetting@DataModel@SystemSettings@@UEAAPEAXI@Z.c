/*
 * XREFs of ??_ECCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F14D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED6BC (--1CCHSPinyinIME_EUDPPositionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPPositionSetting::~CCHSPinyinIME_EUDPPositionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
