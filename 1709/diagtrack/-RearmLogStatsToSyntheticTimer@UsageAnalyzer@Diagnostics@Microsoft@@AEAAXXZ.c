/*
 * XREFs of ?RearmLogStatsToSyntheticTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167BA4
 * Callers:
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801641F8 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167164 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RearmLogStatsToSyntheticTimer(PTP_TIMER *this)
{
  char *v2; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsRegistryConfig; // rax
  unsigned int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // [rsp+48h] [rbp-C0h] BYREF
  _FILETIME pftDueTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+58h] [rbp-B0h]
  char v12[32]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v13[4]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v14[5]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v15[224]; // [rsp+C8h] [rbp-40h] BYREF

  v11 = -2LL;
  if ( (dword_18026EB98 & 8) != 0 )
  {
    std::wstring::wstring((char *)v14, L"Timer_LogStatsToSynthetic");
    std::wstring::wstring((char *)v13, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
    LODWORD(v9) = 14400000;
    v2 = std::wstring::wstring(v12, L"UsageAnalyzerTimer_LogStatsToSynthetic");
    OneSettingsRegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                  (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
                                  (int *)&v9,
                                  v13,
                                  v14,
                                  (__int64)v2,
                                  0,
                                  0);
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)OneSettingsRegistryConfig);
    v5 = v4;
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
      v6,
      v7,
      v8);
    std::wstring::_Tidy_deallocate((__int64)v13);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( (_DWORD)v5 )
    {
      pftDueTime = (_FILETIME)(-10000 * v5);
      SetThreadpoolTimer(this[21], &pftDueTime, 0, 0x2710u);
    }
  }
}
