/*
 * XREFs of ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18007BAC0
 * Callers:
 *     ??_ECMbnUnblockPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z @ 0x180014A80 (--_ECMbnUnblockPinSetting@DataModel@SystemSettings@@WEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18007B630 (--1CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMbnUnblockPinSetting *__fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMbnUnblockPinSetting::~CMbnUnblockPinSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
