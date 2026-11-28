/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180083CD4
 * Callers:
 *     ?UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180051EA8 (-UploadsAreAllowed@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180077B60 (-NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18007BBF4 (--0SettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z @ 0x180080220 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX_N@Z.c)
 *     ?EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180081510 (-EstablishOneSettingsVersion@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180083E10 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$char_trai.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 *     ?RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18008C638 (-RegisterPushNotificationChannelWithOneSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBV.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x18008F29C (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093DEC (-UpdateOneSettingsValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E28 (-UpdateOneSettingsValue@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180093E64 (-UpdateOneSettingsValue@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x180096C30 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C36F0 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C84BC (-ResetHeartBeatInterval@ScenarioManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180108FB0 (-UpdateTraceBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x1801249D8 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@W4EtwDecodingFailure.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x180083D70 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NAEBV-$basic_string@GU-$cha_ea_180083D70.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int64 a2, _DWORD *a3)
{
  char v4; // bl
  _QWORD *v5; // rcx
  _QWORD v7[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v4 = 0;
  LOWORD(v7[0]) = 0;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, a2, v7) )
  {
    v5 = v7;
    if ( si128.m128i_i64[1] >= 8uLL )
      v5 = (_QWORD *)v7[0];
    *a3 = _o__wcstoui64(v5, 0LL, 0LL);
    v4 = 1;
  }
  std::wstring::_Tidy_deallocate((__int64)v7);
  return v4;
}
