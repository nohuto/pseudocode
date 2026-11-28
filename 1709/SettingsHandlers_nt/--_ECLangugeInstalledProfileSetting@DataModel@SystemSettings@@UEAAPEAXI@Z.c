/*
 * XREFs of ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800D4F70
 * Callers:
 *     ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18003DC10 (--_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800D498C (--1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLangugeInstalledProfileSetting *__fastcall SystemSettings::DataModel::CLangugeInstalledProfileSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CLangugeInstalledProfileSetting *this,
        char a2)
{
  SystemSettings::DataModel::CLangugeInstalledProfileSetting::~CLangugeInstalledProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
