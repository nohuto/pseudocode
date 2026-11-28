/*
 * XREFs of ?GetAnalyticEventsSetting@AuthorizationInfo@Diagnostics@Microsoft@@CAKXZ @ 0x180090F14
 * Callers:
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180091CD8 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000713C (IsPolicyManager_GetPolicyPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

__int64 Microsoft::Diagnostics::AuthorizationInfo::GetAnalyticEventsSetting(void)
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  int PolicyData; // eax
  const GUID *v7; // r8
  const GUID *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  int Policy; // [rsp+30h] [rbp-19h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-15h] BYREF
  int v14; // [rsp+38h] [rbp-11h] BYREF
  __int64 v15; // [rsp+40h] [rbp-9h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp+7h] BYREF
  unsigned int *p_Policy; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+78h] [rbp+2Fh]
  int v20; // [rsp+7Ch] [rbp+33h]
  int *v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+88h] [rbp+3Fh]
  int v23; // [rsp+8Ch] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  Policy = 0;
  v13 = 0;
  if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
  {
    v15 = 0LL;
    v16[0] = 1;
    v16[1] = 2;
    Policy = PolicyManager_GetPolicy(L"System", L"LimitEnhancedDiagnosticDataWindowsAnalytics", v16, &v15);
    if ( Policy < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v20 = 0;
        p_Policy = (unsigned int *)&Policy;
        v19 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1F51, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else if ( *(_DWORD *)(v15 + 8) == 1 )
    {
      v13 = *(_DWORD *)(v15 + 16);
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v20 = 0;
        p_Policy = &v13;
        v19 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1FA6, v0, v1, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      v20 = 0;
      v23 = 0;
      p_Policy = (unsigned int *)&Policy;
      v21 = &v14;
      v19 = 4;
      v14 = (int)v3;
      v22 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1EF0, v2, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v15 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData();
      if ( PolicyData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          474LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)PolicyData);
    }
  }
  else
  {
    Policy = Microsoft::Diagnostics::Utils::Registry::GetDword(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
               (const WCHAR *)L"LimitEnhancedDiagnosticDataWindowsAnalytics",
               &v13);
    if ( Policy < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v20 = 0;
        p_Policy = (unsigned int *)&Policy;
        v19 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1E9D, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
    {
      v20 = 0;
      p_Policy = &v13;
      v19 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1FA6, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v13;
}
