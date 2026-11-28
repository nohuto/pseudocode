/*
 * XREFs of ?RefreshReportEnabled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180167EBC
 * Callers:
 *     ?UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z @ 0x1800CA84C (-UpdateAuthorization@ScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVAuthorizationInfo@23@@Z.c)
 *     ??0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801641F8 (--0UsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180048974 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800489D4 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18016550C (-ClearReportState@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167CE8 (-RearmResetReportTimer@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::UsageAnalyzer::RefreshReportEnabled(
        Microsoft::Diagnostics::UsageAnalyzer *this)
{
  char *v2; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsRegistryConfig; // rax
  int v4; // eax
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  bool v9; // di
  _QWORD v10[2]; // [rsp+48h] [rbp-C0h] BYREF
  char v11[32]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v12[4]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v13[4]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v14[224]; // [rsp+B8h] [rbp-50h] BYREF

  v10[1] = -2LL;
  std::wstring::wstring((char *)v13, L"EnableReport");
  std::wstring::wstring((char *)v12, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  LODWORD(v10[0]) = -1;
  v2 = std::wstring::wstring(v11, L"EnableReport");
  OneSettingsRegistryConfig = Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
                                (int *)v10,
                                v12,
                                v13,
                                (__int64)v2,
                                0,
                                0);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)OneSettingsRegistryConfig);
  v5 = v4;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v6,
    v7,
    v8);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  if ( v5 == -1 )
    v5 = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine()
      || Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  v9 = ((dword_18026EB98 & 4) != 0 ? v5 : 0) != 0;
  if ( v9 != (*((_BYTE *)this + 336) != 0) )
    Microsoft::Diagnostics::UsageAnalyzer::ClearReportState(this);
  *((_BYTE *)this + 336) = v9;
  Microsoft::Diagnostics::UsageAnalyzer::RearmResetReportTimer((PTP_TIMER *)this);
}
