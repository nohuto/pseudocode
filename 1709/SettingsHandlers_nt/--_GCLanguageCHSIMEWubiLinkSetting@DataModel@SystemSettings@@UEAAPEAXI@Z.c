/*
 * XREFs of ??_GCLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4CD0
 * Callers:
 *     ??_ECLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003DB70 (--_ECLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D3F84 (--1CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *__fastcall SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLanguageCHSIMEWubiLinkSetting::~CLanguageCHSIMEWubiLinkSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
