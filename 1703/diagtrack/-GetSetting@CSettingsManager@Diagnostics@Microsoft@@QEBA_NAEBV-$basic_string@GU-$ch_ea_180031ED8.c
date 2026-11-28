/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180031ED8
 * Callers:
 *     ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000BB80 (-NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?NotifySettingUpdate@CUtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18000D570 (-NotifySettingUpdate@CUtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18001B788 (-UpdateOneSettingsValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18002BACC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18002CBAC (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180031198 (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003A3D4 (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003B904 (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateOneSettingsValue@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18006F8F8 (-UpdateOneSettingsValue@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180144554 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180031310 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C348 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  char v4; // bl
  _WORD v6[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  v4 = 0;
  v7 = 0LL;
  v8 = 7LL;
  v6[0] = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, a2, (__int64)v6) )
  {
    *a3 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v6);
    v4 = 1;
  }
  std::wstring::_Tidy_deallocate_only(v6);
  return v4;
}
