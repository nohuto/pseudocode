/*
 * XREFs of ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800329CC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180016AB0 (-NotifySettingUpdate@CSystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800301EC (-ConfigureSettingsTimer@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003100C (-ResetHeartBeatInterval@CScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180031508 (-NotifySettingUpdateInternal@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180032A48 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180033638 (-UpdateNextDownloadTimerConfig@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditio.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800485A0 (-NotifySettingUpdateInternal@-$CDynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x1800A5ADC (-RegisterPushNotificationChannelWithOneSettings@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEB.c)
 *     ?UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800F01C0 (-UpdateTraceBufferBudget@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180034ED8 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$ch_ea_180034ED8.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CSettingsManager::GetSetting(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v4; // bl
  _QWORD *v6; // rcx
  _QWORD v7[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v8; // [rsp+40h] [rbp-18h]

  v8 = 7LL;
  v4 = 0;
  v7[2] = 0LL;
  LOWORD(v7[0]) = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::CSettingsManager::GetSetting(a1, a2, v7) )
  {
    v6 = v7;
    if ( v8 >= 8 )
      v6 = (_QWORD *)v7[0];
    *a3 = _o__wcstoui64(v6, 0LL, 0LL);
    v4 = 1;
  }
  std::wstring::_Tidy(v7, 1, 0LL);
  return v4;
}
