/*
 * XREFs of ?GetMachinePersonalizationLevel@Os@Utils@Diagnostics@Microsoft@@SA?AW4SettingState@PrivacySettings@CreativeFramework@@XZ @ 0x1800761D0
 * Callers:
 *     ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003EECC (--0CUserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_3b7319720aad5eb332c7b221a0b43a5b_::operator() @ 0x1800E98B8 (_lambda_3b7319720aad5eb332c7b221a0b43a5b_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::GetMachinePersonalizationLevel()
{
  unsigned int v0; // ebx
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  bool v5; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  bool *v7; // [rsp+58h] [rbp-30h]
  __int64 v8; // [rsp+60h] [rbp-28h]

  v0 = 0;
  v5 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy",
              (const WCHAR *)L"TailoredExperiencesWithDiagnosticDataEnabled",
              &v5) < 0 )
    return 2LL;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v8 = 1LL;
      v7 = &v5;
      TlgWrite(v2, &unk_1801C9C5F, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  LOBYTE(v0) = v5;
  return v0;
}
