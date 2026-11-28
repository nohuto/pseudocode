/*
 * XREFs of ??_ECCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180133B20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18012F334 (--1CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPCollectionSetting::~CCHSPinyinIME_EUDPCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
