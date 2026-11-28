/*
 * XREFs of ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027CAC
 * Callers:
 *     ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C (-RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::RearmResetReportTimer(PTP_TIMER *this)
{
  __int64 v2; // rax
  __int64 OneSettingsRegistryConfig; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  _FILETIME pftDueTime; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A8h]
  _BYTE v12[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v13[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v15[224]; // [rsp+C8h] [rbp-40h] BYREF

  v11 = -2LL;
  if ( *((_BYTE *)this + 304) )
  {
    std::wstring::wstring(Src, L"ReportResetPeriodMillis");
    std::wstring::wstring(v13, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
    LODWORD(v9) = 86400000;
    v2 = std::wstring::wstring(v12, L"UsageAnalyzerTimer_ResetReportState");
    OneSettingsRegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                  (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
                                  v2,
                                  0,
                                  0);
    v4 = (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(OneSettingsRegistryConfig);
    Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
      (struct Microsoft::Diagnostics::ISettingReceiver *)v15,
      v5,
      v6,
      v7);
    std::wstring::_Tidy_deallocate_only(v13);
    std::wstring::_Tidy_deallocate_only(Src);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += 10000 * v4;
    pftDueTime = SystemTimeAsFileTime;
    SetThreadpoolTimer(this[18], &pftDueTime, 0, 0x2710u);
  }
}
