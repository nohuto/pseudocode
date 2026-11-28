/*
 * XREFs of ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4
 * Callers:
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000A1E0 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18000CE9C (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180017C7C (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800196C0 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020B70 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0 (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180023004 (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800231AC (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@23@@Z @ 0x18002A108 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTracePro.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180040750 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040E18 (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180047D34 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18004DAD0 (-GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800867E4 (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x180086DE0 (-IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800F4F10 (-DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x1800F5540 (-IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011151C (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N2@Z @ 0x180114868 (-CreateWatsonUtcProviderThrottledReport@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXAEBU_G.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180114D9C (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x18000FA08 (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     ?RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180015DCC (-RegisterForValueChangeNotifications@Utils@Diagnostics@Microsoft@@SAJPEAXPEAUHKEY__@@PEBGAEAV-$u.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryValue@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z @ 0x1800314D0 (-GetRegistryValue@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBAJPEBG0AEAK@Z.c)
 *     ?NotifySettingUpdateInternal@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180031508 (-NotifySettingUpdateInternal@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(__int64 a1)
{
  wil *v2; // rcx
  __int64 v4; // rcx
  const WCHAR *v5; // r8
  const WCHAR *v6; // rdi
  const WCHAR *v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v10; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 56), 0, 1) == 1
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1801CEF90, 0LL, 0LL) )
  {
    if ( Microsoft::Diagnostics::CDynamicConfig<unsigned long>::NotifySettingUpdateInternal(a1) )
      return a1 + 8;
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 16);
  }
  v2 = *(wil **)(a1 + 128);
  if ( v2 )
  {
    if ( (unsigned __int8)wil::handle_wait(v2, 0LL) )
    {
      v5 = (const WCHAR *)(a1 + 96);
      if ( *(_QWORD *)(a1 + 120) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      v6 = (const WCHAR *)(a1 + 64);
      if ( *(_QWORD *)(a1 + 88) < 8uLL )
        v7 = (const WCHAR *)(a1 + 64);
      else
        v7 = *(const WCHAR **)v6;
      if ( (int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetRegistryValue(v4, v7, v5, &v10) >= 0 )
        *(_DWORD *)(a1 + 12) = v10;
      if ( *(_QWORD *)(a1 + 88) >= 8uLL )
        v6 = *(const WCHAR **)v6;
      v8 = Microsoft::Diagnostics::Utils::RegisterForValueChangeNotifications(
             *(HANDLE *)(a1 + 128),
             HKEY_LOCAL_MACHINE,
             v6,
             (HKEY *)(a1 + 136));
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
          (const char *)(unsigned int)v8);
    }
    *(_DWORD *)(a1 + 8) = *(_DWORD *)(a1 + 12);
  }
  return a1 + 8;
}
