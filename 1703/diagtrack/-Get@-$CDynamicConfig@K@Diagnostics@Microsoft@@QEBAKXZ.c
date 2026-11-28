/*
 * XREFs of ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@23@@Z @ 0x180009A9C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJW4ComponentInitializationMode@.c)
 *     ?InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180009CB8 (-InitializeHost@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000B830 (--0CLifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D8DC (--0CUtcWatchdog@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18000E260 (-GetTimeToExpirationFiletime@CAotSlot@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18000E6C4 (-IsMiniPermitted@CMiniSlot@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC (-UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001B13C (-GetNumRateAboveThreshold@CEventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E638 (-Initialize@CBlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180025614 (-ConfigureNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027CAC (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027DF8 (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029C64 (-TriggerListenerThread@CTriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTraceProperties@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_GUID@@@Z @ 0x180063408 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@SAXAEAULoggerEventTracePrope.c)
 *     ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007249C (--0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800737F0 (-NotifySettingUpdate@CPrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z @ 0x180076710 (-GetOneSettingsBoundedEventConfig@CAsimovEventBuffer@Diagnostics@Microsoft@@CAKKKPEBG@Z.c)
 *     ?CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800D4CEC (-CalculateRandomizedBackoff@CAsimovUploader@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x1800D5290 (-IsCostDeferredDataOldEnoughToGoOverCosted@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5234 (-InitializeAgent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_::operator() @ 0x1800EC5AC (_lambda_bb7b64ca4b13ee8d0d4d86dc5590aeee_--operator().c)
 *     ?DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18014B030 (-DoCaptureState@CAotSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18014B3CC (-GetRandomAot@CAotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mi.c)
 *     ?IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18014B770 (-IsRunningTraceExpired@CAotSlot@Diagnostics@Microsoft@@UEBA_NXZ.c)
 *     ??0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x180159668 (--0CAgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180171E64 (-ThrottleNoisiestProviderInSlidingWindow@CEventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetValueByInitType@?$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@AEAK@Z @ 0x18001B7BC (-GetValueByInitType@-$CDynamicConfig@K@Diagnostics@Microsoft@@AEBA_NW4DynamicConfigInitOrder@23@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  int v3; // eax
  const char *v4; // r9
  unsigned int *i; // rbx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v3 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v3 )
    std::_Throw_C_error(v3);
  for ( i = (unsigned int *)(a1 + 88); ; ++i )
  {
    if ( i == (unsigned int *)(a1 + 100) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x117,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        v4);
      JUMPOUT(0x18009F676LL);
    }
    v9 = 0;
    if ( (unsigned __int8)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::GetValueByInitType(a1, *i, &v9) )
      break;
  }
  v6 = _Mtx_unlock(v2);
  if ( v6 )
    std::_Throw_C_error(v6);
  return v9;
}
