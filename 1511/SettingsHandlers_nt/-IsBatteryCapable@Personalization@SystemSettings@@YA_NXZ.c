/*
 * XREFs of ?IsBatteryCapable@Personalization@SystemSettings@@YA_NXZ @ 0x18014F06C
 * Callers:
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180155540 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     SHRegGetDWORDW @ 0x180216654 (SHRegGetDWORDW.c)
 */

char __fastcall SystemSettings::Personalization::IsBatteryCapable(SystemSettings::Personalization *this)
{
  char v1; // bl
  _DWORD v3[4]; // [rsp+20h] [rbp-78h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+30h] [rbp-68h] BYREF

  v1 = 0;
  memset_0(&spc, 0, sizeof(spc));
  if ( (int)SHRegGetDWORDW(
              -2147483646LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\explorer\\ControlPanel\\NameSpace\\{025A5937-A6BE-4686-A844-"
               "36FE4BEC8B6D}\\HardwareOverride",
              L"BatteryEnabled",
              v3) >= 0 )
    return v3[0] != 0;
  if ( GetPwrCapabilities(&spc) && (spc.SystemBatteriesPresent || spc.UpsPresent) )
    return 1;
  return v1;
}
