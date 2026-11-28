/*
 * XREFs of ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000B290
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::CSystemStateManager *this)
{
  char Setting; // bl
  __int64 v3; // rdx
  unsigned __int8 v4; // cl
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+28h] [rbp-40h]
  _BYTE Src[32]; // [rsp+30h] [rbp-38h] BYREF

  v6 = -2LL;
  v5 = 0;
  std::wstring::wstring(Src, L"PowerMonitor.BatteryConsumptionThreshold");
  Setting = Microsoft::Diagnostics::CSettingsManager::GetSetting(pv, Src, &v5);
  LOBYTE(v3) = 1;
  std::wstring::_Tidy(Src, v3, 0LL);
  if ( !Setting || (v4 = v5, (unsigned int)(v5 - 1) > 0x63) )
  {
    v4 = 10;
    v5 = 10;
  }
  _InterlockedExchange((volatile __int32 *)this + 38, v4);
}
