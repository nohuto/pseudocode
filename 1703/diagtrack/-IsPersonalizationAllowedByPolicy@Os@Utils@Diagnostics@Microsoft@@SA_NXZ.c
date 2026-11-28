/*
 * XREFs of ?IsPersonalizationAllowedByPolicy@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180076CA8
 * Callers:
 *     ?GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18003F4C0 (-GetPersonalizationPolicyForUser@CUserManager@Diagnostics@Microsoft@@AEAA_NAEBV-$unique_any_t@V-.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18007A1F8 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #try_helpers=1
char Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicy(void)
{
  int IsPolicySetByMobileDeviceManager; // eax
  const GUID *v2; // r8
  const GUID *v3; // r9
  int PolicyInt; // eax
  const GUID *v5; // r8
  const GUID *v6; // r9
  const GUID *v7; // r8
  const GUID *v8; // r9
  bool v9; // di
  bool v10[4]; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  int v12; // [rsp+38h] [rbp-60h] BYREF
  __int64 v13; // [rsp+40h] [rbp-58h]
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  bool *v15; // [rsp+68h] [rbp-30h]
  __int64 v16; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = -2LL;
  if ( !(unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent()
    || !(unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    goto LABEL_7;
  }
  v11 = 0;
  IsPolicySetByMobileDeviceManager = PolicyManager_IsPolicySetByMobileDeviceManager(
                                       L"Experience",
                                       L"AllowTailoredExperiencesWithDiagnosticData",
                                       &v11);
  if ( IsPolicySetByMobileDeviceManager < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x50F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      (const char *)(unsigned int)IsPolicySetByMobileDeviceManager);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v15 = (bool *)&v11;
    v16 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C96E1, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( v11 )
  {
    v12 = 1;
    PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowTailoredExperiencesWithDiagnosticData", &v12);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x51A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
        (const char *)(unsigned int)PolicyInt);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v15 = (bool *)&v12;
      v16 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9720, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    return v12 > 0;
  }
  else
  {
LABEL_7:
    v10[0] = 0;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                HKEY_CURRENT_USER,
                L"Software\\Policies\\Microsoft\\Windows\\CloudContent",
                (const WCHAR *)L"DisableTailoredExperiencesWithDiagnosticData",
                v10) >= 0 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v9 = v10[0];
        v10[0] = !v10[0];
        v15 = v10;
        v16 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9768, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      else
      {
        v9 = v10[0];
      }
      return !v9;
    }
    else
    {
      return 1;
    }
  }
}
