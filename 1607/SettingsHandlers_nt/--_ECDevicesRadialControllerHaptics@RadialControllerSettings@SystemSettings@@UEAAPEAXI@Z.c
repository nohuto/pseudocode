/*
 * XREFs of ??_ECDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801877C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180055904 (--1CBoolSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this,
        char a2)
{
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
