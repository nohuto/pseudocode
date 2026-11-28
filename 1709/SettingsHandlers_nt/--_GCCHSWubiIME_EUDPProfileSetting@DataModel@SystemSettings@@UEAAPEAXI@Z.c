/*
 * XREFs of ??_GCCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F1B60
 * Callers:
 *     ??_ECCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003E0D0 (--_ECCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800EEB78 (--1CCHSWubiIME_EUDPProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *__fastcall SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CCHSWubiIME_EUDPProfileSetting::~CCHSWubiIME_EUDPProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
