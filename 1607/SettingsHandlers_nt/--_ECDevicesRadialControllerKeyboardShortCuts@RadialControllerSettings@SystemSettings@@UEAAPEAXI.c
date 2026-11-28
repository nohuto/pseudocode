/*
 * XREFs of ??_ECDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x1802413D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180240FC8 (--1CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::~CDevicesRadialControllerKeyboardShortCuts(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
