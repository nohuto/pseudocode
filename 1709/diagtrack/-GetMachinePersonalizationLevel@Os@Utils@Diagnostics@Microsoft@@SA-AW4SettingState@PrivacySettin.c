/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1801726C4
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801716C4 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_cbaf51ffa4085b2026e87a6b557aaa0a_::operator() @ 0x180171C1C (_lambda_cbaf51ffa4085b2026e87a6b557aaa0a_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180077534 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  unsigned int v0; // ebx
  const struct _TlgProvider_t *v1; // rcx
  const GUID *v2; // r8
  const GUID *v3; // r9
  bool v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  bool *v7; // [rsp+58h] [rbp-20h]
  __int64 v8; // [rsp+60h] [rbp-18h]

  v0 = 0;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
              HKEY_LOCAL_MACHINE,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
              (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
              &v5) < 0 )
    return 2LL;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20100uLL) )
    {
      v8 = 1LL;
      v7 = &v5;
      TlgWrite(v1, &unk_1801EBCD7, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  LOBYTE(v0) = v5;
  return v0;
}
