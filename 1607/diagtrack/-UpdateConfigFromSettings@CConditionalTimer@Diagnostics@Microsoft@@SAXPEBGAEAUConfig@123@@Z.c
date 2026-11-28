/*
 * XREFs of ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x180036A6C
 * Callers:
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CD58 (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CDF8 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180020E58 (-StartProcessingTriggers@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003100C (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180034CE0 (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_tra.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
void __fastcall Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
        char *a1,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  Microsoft::Diagnostics::CSettingsManager *v4; // rdi
  _QWORD v5[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = xmmword_1801CEF90;
  std::wstring::wstring((char *)v6, (char *)L"OnAcTimeoutMs");
  std::wstring::wstring((char *)v5, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v5, (__int64)v6, a2);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"OnBatteryMs");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 1);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"OnCostedNetworkMs");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 2);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"OnBatterySaverMs");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 3);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"FuzzWindowMs");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 6);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"OverBatteryThresholdMs");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 4);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
  std::wstring::wstring((char *)v5, (char *)L"OnConnectedStandby");
  std::wstring::wstring((char *)v6, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v6, (__int64)v5, (_DWORD *)a2 + 5);
  std::wstring::_Tidy(v6, 1, 0LL);
  std::wstring::_Tidy(v5, 1, 0LL);
}
