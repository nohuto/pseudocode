/*
 * XREFs of ?IsBatteryPresent@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3A94
 * Callers:
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z @ 0x1800C6280 (-SetAutoBrightnessValue@CDisplayDataSingleton@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

char __fastcall CDisplayDataSingleton::IsBatteryPresent(CDisplayDataSingleton *this)
{
  BOOLEAN PwrCapabilities; // al
  char v2; // cl
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&spc, 0, sizeof(spc));
  PwrCapabilities = GetPwrCapabilities(&spc);
  v2 = 0;
  if ( PwrCapabilities && (spc.SystemBatteriesPresent || spc.UpsPresent) )
    return 1;
  return v2;
}
