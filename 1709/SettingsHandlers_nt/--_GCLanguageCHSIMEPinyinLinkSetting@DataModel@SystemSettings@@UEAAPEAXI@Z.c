/*
 * XREFs of ??_GCLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4CA0
 * Callers:
 *     ??_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003DB60 (--_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3EBC (--1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::~CLanguageCHSIMEPinyinLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
