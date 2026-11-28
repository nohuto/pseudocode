/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027DF8
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E03D8 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 OneSettingsRegistryConfig; // rax
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _FILETIME pftDueTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  _BYTE v10[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v11[32]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE Src[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v13[224]; // [rsp+B8h] [rbp-50h] BYREF

  v9 = -2LL;
  if ( (*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
                    (__int64)&gs_lifetimeManager,
                    (unsigned int *)&pftDueTime,
                    0) & 8) != 0 )
  {
    std::wstring::wstring(Src, L"Timer_LogStatsToSynthetic");
    std::wstring::wstring(v11, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
    pftDueTime.dwLowDateTime = 14400000;
    v2 = std::wstring::wstring(v10, L"UsageAnalyzerTimer_LogStatsToSynthetic");
    OneSettingsRegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                  (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
                                  v2,
                                  0,
                                  0);
    v4 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(OneSettingsRegistryConfig);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
      v5,
      v6,
      v7);
    std::wstring::_Tidy_deallocate_only(v11);
    std::wstring::_Tidy_deallocate_only(Src);
    if ( (_DWORD)v4 )
    {
      pftDueTime = (_FILETIME)(-10000 * v4);
      SetThreadpoolTimer(this[17], &pftDueTime, 0, 0x2710u);
    }
  }
}
