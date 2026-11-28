/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800231AC
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180091328 (-LogScenarioStatsToSynthetic@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18007B55C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??4?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008F838 (--4-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z @ 0x180090068 (-EvaluateCurrentState@@YAHPEBUreg_FeatureDescriptor@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 OneSettingsRegistryConfig; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // [rsp+40h] [rbp-C0h] BYREF
  _FILETIME pftDueTime; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  char v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  _BYTE v13[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[32]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v15[32]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v16[40]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v17[144]; // [rsp+E0h] [rbp-20h] BYREF

  v12 = -2LL;
  v10 = 0LL;
  v11 = 0;
  if ( !(unsigned int)EvaluateCurrentState((const struct reg_FeatureDescriptor *)&g_Feature_635854137_63645463_FeatureDescriptorDetails)
    || (v2 = std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v13, this + 25),
        std::unique_lock<std::recursive_mutex>::operator=(&v10, v2),
        std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)v13),
        !*((_BYTE *)this + 844)) )
  {
    if ( (dword_1801CF070 & 8) != 0 )
    {
      std::wstring::wstring(v16, L"Timer_LogStatsToSynthetic");
      std::wstring::wstring(v15, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
      v8 = 7200000;
      v3 = std::wstring::wstring(v14, L"UsageAnalyzerTimer_LogStatsToSynthetic");
      OneSettingsRegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                    (unsigned int)v17,
                                    (unsigned int)&v8,
                                    (unsigned int)v15,
                                    (unsigned int)v16,
                                    v3,
                                    0,
                                    0);
      v5 = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(OneSettingsRegistryConfig);
      Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v17);
      LOBYTE(v6) = 1;
      std::wstring::_Tidy(v15, v6, 0LL);
      LOBYTE(v7) = 1;
      std::wstring::_Tidy(v16, v7, 0LL);
      if ( (_DWORD)v5 )
      {
        pftDueTime = (_FILETIME)(-10000 * v5);
        SetThreadpoolTimer(this[35], &pftDueTime, 0, 0x2710u);
      }
    }
  }
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v10);
}
