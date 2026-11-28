/*
 * XREFs of ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027B5C
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180026AF4 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027CAC (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180027F28 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005A000 (-IsTestMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18005AB60 (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  __int64 v2; // rax
  __int64 OneSettingsRegistryConfig; // rax
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  bool v8; // di
  unsigned int v9[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v10; // [rsp+58h] [rbp-B0h]
  _BYTE v11[32]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v12[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE Src[40]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v14[224]; // [rsp+C8h] [rbp-40h] BYREF

  v10 = -2LL;
  std::wstring::wstring(Src, L"EnableReport");
  std::wstring::wstring(v12, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v2 = std::wstring::wstring(v11, L"EnableReport");
  OneSettingsRegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
                                v2,
                                0,
                                0);
  v4 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(OneSettingsRegistryConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v14,
    v5,
    v6,
    v7);
  std::wstring::_Tidy_deallocate_only(v12);
  std::wstring::_Tidy_deallocate_only(Src);
  if ( v4 == -1 )
    v4 = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine()
      || Microsoft::Diagnostics::Utils::Os::IsTestMachine();
  v8 = ((*(_BYTE *)Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v9, 0) & 4) != 0
      ? v4
      : 0) != 0;
  if ( v8 != (*((_BYTE *)this + 304) != 0) )
    Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(this);
  *((_BYTE *)this + 304) = v8;
  Microsoft::Diagnostics::CUsageAnalyzer::RearmResetReportTimer(this);
}
