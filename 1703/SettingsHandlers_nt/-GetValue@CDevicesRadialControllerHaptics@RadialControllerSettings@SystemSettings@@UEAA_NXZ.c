/*
 * XREFs of ?GetValue@CDevicesRadialControllerHaptics@RadialControllerSettings@SystemSettings@@UEAA_NXZ @ 0x1801F1C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ECB78 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

bool __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics::GetValue(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerHaptics *this)
{
  char v1; // bl
  int pvParam; // [rsp+38h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
    "na",
    0x30u,
    "GetValueHaptics");
  v1 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0xACu, 4u, &pvParam, 0) )
    return pvParam != 0;
  return v1;
}
