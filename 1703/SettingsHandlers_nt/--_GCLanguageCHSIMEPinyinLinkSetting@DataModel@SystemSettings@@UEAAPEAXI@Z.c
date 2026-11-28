/*
 * XREFs of ??_GCLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F6F70
 * Callers:
 *     ??_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x1800416E0 (--_ECLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F6224 (--1CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
