/*
 * XREFs of ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800859B4
 * Callers:
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18000C1AC (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z @ 0x180030F0C (-UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CScenarioManager::ResetHeartBeatInterval(void **this)
{
  unsigned int v2; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v3[6]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v4; // [rsp+40h] [rbp-30h]
  void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = -2LL;
  v2 = 1800000;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"HeartBeatInterval",
    &v2);
  v3[0] = v2;
  v3[1] = v2;
  v3[2] = v2;
  v3[3] = -1;
  v3[4] = -1;
  v3[5] = 60000;
  std::wstring::wstring(Src, (void **)L"HeartBeatIntervalMS");
  Microsoft::Diagnostics::CSettingsManager::GetSetting((__int64)pv, (__int64)Src, v3);
  std::wstring::_Tidy(Src, 1, 0LL);
  Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
    L"HeartBeatTimer",
    (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v3,
    0);
  Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    this[16],
    (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v3);
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    this[16],
    1);
}
