/*
 * XREFs of ??_GCCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180150B38
 * Callers:
 *     ??_ECCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800411F0 (--_ECCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180147B50 (--1CCHSPinyinIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *__fastcall SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSPinyinIME_EUDPProfileSetting::~CCHSPinyinIME_EUDPProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
