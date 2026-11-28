/*
 * XREFs of ?SetConfigActionById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHH@Z @ 0x18026E584
 * Callers:
 *     ?DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJPEBGH@Z @ 0x1802418AC (-DeDupeList@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@CAJP.c)
 *     ?SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180244230 (-SetValue@CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAJP.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetConfigByIdHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAURadialControllerActions@Input@Data@Windows@@PEBG@Z @ 0x18026BB9C (-GetConfigByIdHelper@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@AEAAPEAU.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::SetConfigActionById(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  __int64 v5; // rsi
  struct Windows::Data::Input::RadialControllerActions *ConfigByIdHelper; // rax

  v5 = a3;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x85u,
    "SetConfigActionById: id=%ws, actionIndex=%d, action=%d",
    a2,
    a3,
    a4);
  ConfigByIdHelper = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigByIdHelper(this, a2);
  if ( (int)v5 < (int)((__int64)(*((_QWORD *)ConfigByIdHelper + 1) - *(_QWORD *)ConfigByIdHelper) >> 2) )
    *(_DWORD *)(*(_QWORD *)ConfigByIdHelper + 4 * v5) = a4;
  return 0LL;
}
