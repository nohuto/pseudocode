/*
 * XREFs of ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180103548
 * Callers:
 *     ??_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180040B20 (--_ECLangugeInstalledProfileSetting@DataModel@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180102E3C (--1CLangugeInstalledProfileSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
