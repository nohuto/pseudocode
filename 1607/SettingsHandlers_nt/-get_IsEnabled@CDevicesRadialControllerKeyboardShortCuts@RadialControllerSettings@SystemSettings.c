/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z @ 0x1802448D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCustomActionOnAppConfiguration@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSettings@SystemSettings@@AEAA_NXZ @ 0x180243690 (-IsCustomActionOnAppConfiguration@CDevicesRadialControllerKeyboardShortCuts@RadialControllerSett.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::get_IsEnabled(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts *this,
        bool *a2)
{
  bool IsCustomActionOnAppConfiguration; // al

  IsCustomActionOnAppConfiguration = SystemSettings::RadialControllerSettings::CDevicesRadialControllerKeyboardShortCuts::IsCustomActionOnAppConfiguration(this);
  *((_BYTE *)this + 240) = IsCustomActionOnAppConfiguration;
  *a2 = IsCustomActionOnAppConfiguration;
  return 0LL;
}
