/*
 * XREFs of ??_ECAutoplayKnownDevices@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A8460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800713A0 (--1CRegBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayKnownDevices *__fastcall SystemSettings::DataModel::CAutoplayKnownDevices::`vector deleting destructor'(
        SystemSettings::DataModel::CAutoplayKnownDevices *this,
        char a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
