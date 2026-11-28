/*
 * XREFs of ??_GCMbnPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009CB90
 * Callers:
 *     ??_ECMbnPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180040520 (--_ECMbnPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMbnPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009C514 (--1CMbnPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMbnPinSetting *__fastcall SystemSettings::DataModel::CMbnPinSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMbnPinSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMbnPinSetting::~CMbnPinSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
