/*
 * XREFs of ?UpdateConfigFromSettings@CConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x18006D8C0
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800254CC (-ConfigureRealtimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025570 (-ConfigureCostDeferredTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA?AUConfig@CConditionalTimer@23@XZ @ 0x18006D87C (-GetProducerThrottleTimerConfig@CTriggerListener@Diagnostics@Microsoft@@SA-AUConfig@CConditional.c)
 * Callees:
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180031198 (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=24
void __fastcall Microsoft::Diagnostics::CConditionalTimer::UpdateConfigFromSettings(
        unsigned __int16 *a1,
        struct Microsoft::Diagnostics::CConditionalTimer::Config *a2)
{
  Microsoft::Diagnostics::CSettingsManager *v4; // r15
  const void *v5[4]; // [rsp+28h] [rbp-48h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-28h] BYREF

  v4 = xmmword_18024C4B0;
  std::wstring::wstring(Src, L"OnAcTimeoutMs");
  std::wstring::wstring(v5, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)v5, (__int64)Src, (__int64)a2);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::wstring(v5, L"OnCostedNetworkMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 16);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatterySaverMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 20);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"FuzzWindowMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 32);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OverBatteryThresholdMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 24);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnConnectedStandby");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 28);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 4);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 8);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 12);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryNormalMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 4);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryLowMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 8);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  std::wstring::wstring(v5, L"OnBatteryCriticalMs");
  std::wstring::wstring(Src, a1);
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter((__int64)v4, (__int64)Src, (__int64)v5, (__int64)a2 + 12);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
}
