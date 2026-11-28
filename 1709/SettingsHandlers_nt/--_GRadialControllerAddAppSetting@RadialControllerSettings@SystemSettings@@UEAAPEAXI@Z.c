/*
 * XREFs of ??_GRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1801BEB2C
 * Callers:
 *     ??_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x180042C10 (--_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x1801BE4D0 (--1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::~RadialControllerAddAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
