/*
 * XREFs of ??_ECExtensionListSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C43A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C3F88 (--1CExtensionListSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CExtensionListSetting *__fastcall SystemSettings::DataModel::CExtensionListSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CExtensionListSetting *this,
        char a2)
{
  SystemSettings::DataModel::CExtensionListSetting::~CExtensionListSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
