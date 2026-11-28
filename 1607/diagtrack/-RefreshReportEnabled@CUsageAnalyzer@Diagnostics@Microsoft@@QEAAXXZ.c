/*
 * XREFs of ?RefreshReportEnabled@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022EC0
 * Callers:
 *     ??0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180023574 (--0CUsageAnalyzer@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x18002EBE4 (-RuleUpdateThreadProc@CScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180023004 (-RearmResetReportTimer@CUsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180023330 (-ClearReportState@CUsageAnalyzer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x18003D948 (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ?IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180040070 (-IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800400B8 (-IsMsftInternalMachine@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::RefreshReportEnabled(
        Microsoft::Diagnostics::CUsageAnalyzer *this)
{
  __int64 v2; // rax
  __int64 OneSettingsRegistryConfig; // rax
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  bool v7; // di
  int v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+58h] [rbp-B0h]
  _BYTE v10[32]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v12[40]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v13[144]; // [rsp+C8h] [rbp-40h] BYREF

  v9 = -2LL;
  std::wstring::wstring(v12, L"EnableReport");
  std::wstring::wstring(v11, L"%DiagtrackRegistryRoot%\\UsageAnalyzer");
  v8 = -1;
  v2 = std::wstring::wstring(v10, L"EnableReport");
  OneSettingsRegistryConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
                                (unsigned int)v13,
                                (unsigned int)&v8,
                                (unsigned int)v11,
                                (unsigned int)v12,
                                v2,
                                0,
                                0);
  v4 = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(OneSettingsRegistryConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v13);
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(v11, v5, 0LL);
  LOBYTE(v6) = 1;
  std::wstring::_Tidy(v12, v6, 0LL);
  if ( v4 == -1 )
    v4 = Microsoft::Diagnostics::Utils::IsMsftInternalMachine() || Microsoft::Diagnostics::Utils::IsTestMachine();
  v7 = ((dword_1801CF070 & 4) != 0 ? v4 : 0) != 0;
  if ( v7 != (*((_BYTE *)this + 448) != 0) )
    Microsoft::Diagnostics::CUsageAnalyzer::ClearReportState(this);
  *((_BYTE *)this + 448) = v7;
  Microsoft::Diagnostics::CUsageAnalyzer::RearmResetReportTimer(this);
}
