/*
 * XREFs of ??_GRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801BEC98
 * Callers:
 *     ??_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042C40 (--_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801BE928 (--1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::~RadialControllerRemoveAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
