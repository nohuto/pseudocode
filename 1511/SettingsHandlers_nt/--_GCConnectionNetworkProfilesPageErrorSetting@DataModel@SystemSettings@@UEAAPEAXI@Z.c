/*
 * XREFs of ??_GCConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CC10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B614 (--1CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting *__fastcall SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionNetworkProfilesPageErrorSetting::~CConnectionNetworkProfilesPageErrorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
