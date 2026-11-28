/*
 * XREFs of ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC
 * Callers:
 *     ??0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000C1B8 (--0CSystemStateManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E318 (--0CAotSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000E978 (--0CMiniSlot@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18001B184 (--0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z.c)
 *     ??0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001F834 (--0CMatchEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027CAC (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027DF8 (-RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8 (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@W4DynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x18001B860 (--0-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@W4DynamicConfigInitOrder@Diagnostics.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::ISettingReceiver *__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        int *a2,
        _QWORD *a3,
        char **a4,
        _QWORD *a5,
        char a6,
        char a7)
{
  _QWORD *v11; // rax
  __int64 v13; // [rsp+48h] [rbp-41h] BYREF
  int v14; // [rsp+50h] [rbp-39h]
  int v15; // [rsp+58h] [rbp-31h]
  __int64 v16; // [rsp+60h] [rbp-29h]
  _QWORD v17[5]; // [rsp+68h] [rbp-21h] BYREF

  v16 = -2LL;
  v17[4] = a5;
  v15 = 0;
  v13 = 0x100000002LL;
  v11 = std::wstring::wstring(v17, a5);
  v14 = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CDynamicConfig<unsigned long>(
    a1,
    *a2,
    (__int64)&v13,
    a3,
    a4,
    a6,
    v11,
    a7);
  std::wstring::_Tidy_deallocate_only((__int64)a5);
  return a1;
}
