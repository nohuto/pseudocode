/*
 * XREFs of ??_ECConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008CB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18008B244 (--1CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *__fastcall SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting *this,
        char a2)
{
  SystemSettings::DataModel::CConnectionNetworkProfileCollectionSetting::~CConnectionNetworkProfileCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
