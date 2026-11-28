/*
 * XREFs of ??_GCConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B3FC (--1CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *__fastcall SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CConnectionNetworkProfileItemSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionNetworkProfileItemSetting::~CConnectionNetworkProfileItemSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
