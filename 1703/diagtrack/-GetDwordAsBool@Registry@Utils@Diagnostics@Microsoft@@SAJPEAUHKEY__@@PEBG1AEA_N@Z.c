/*
 * XREFs of ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4
 * Callers:
 *     _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48 (_lambda_1641bd6cb0a2a54dfb038ec2315ce706_--operator().c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E730 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ??0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18002B534 (--0CSettingsManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1800761D0 (-GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA-AW4SettingState@PrivacySettin.c)
 *     ?IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180076CA8 (-IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z @ 0x180150314 (-OnServiceStartup@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEAVCTraceSlot@23@@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
        HKEY a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        bool *a4)
{
  int Dword; // eax
  unsigned int v6; // edi
  __int64 result; // rax
  unsigned int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8[0] = 0;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a1, a2, a3, v8);
  v6 = Dword;
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x26B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)Dword,
      v8[0]);
    return v6;
  }
  else
  {
    result = 0LL;
    *a4 = v8[0] == 1;
  }
  return result;
}
