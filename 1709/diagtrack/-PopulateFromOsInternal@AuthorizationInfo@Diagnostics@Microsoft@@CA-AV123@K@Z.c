/*
 * XREFs of ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180091CD8
 * Callers:
 *     ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x180091C1C (-PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA-AV123@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180002650 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     IsPolicyManager_GetPolicyPresent @ 0x18000713C (IsPolicyManager_GetPolicyPresent.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?GetAnalyticEventsSetting@AuthorizationInfo@Diagnostics@Microsoft@@CAKXZ @ 0x180090F14 (-GetAnalyticEventsSetting@AuthorizationInfo@Diagnostics@Microsoft@@CAKXZ.c)
 *     ?LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z @ 0x1800915FC (-LogPermissionInfo@AuthorizationInfo@Diagnostics@Microsoft@@CAXAEBV123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(int *a1, char a2)
{
  bool IsTestHookEnabled; // bl
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // ebx
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  const GUID *v14; // r9
  const struct _TlgProvider_t *v15; // rcx
  const GUID *v16; // r8
  const GUID *v17; // r9
  int Policy; // r14d
  const GUID *v19; // r9
  const struct _TlgProvider_t *v20; // rcx
  const GUID *v21; // r8
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  int v24; // r10d
  int PolicyData; // eax
  const struct _TlgProvider_t *v26; // rcx
  const GUID *v27; // r8
  const GUID *v28; // r9
  int v30; // [rsp+38h] [rbp-19h] BYREF
  unsigned int v31; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v32; // [rsp+40h] [rbp-11h] BYREF
  int v33; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v34[2]; // [rsp+50h] [rbp-1h] BYREF
  __int64 v35; // [rsp+58h] [rbp+7h]
  unsigned __int16 pData[16]; // [rsp+60h] [rbp+Fh] BYREF
  unsigned int *v37; // [rsp+80h] [rbp+2Fh]
  int v38; // [rsp+88h] [rbp+37h]
  int v39; // [rsp+8Ch] [rbp+3Bh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v35 = -2LL;
  std::wstring::wstring((char *)pData, L"Disabled");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(pData);
  std::wstring::_Tidy_deallocate((__int64)pData);
  if ( IsTestHookEnabled )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4010uLL) )
      TlgWrite(v5, &unk_1801E2350, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    *a1 = 0;
    return a1;
  }
  v8 = 1;
  v30 = 1;
  if ( (a2 & 1) != 0 )
  {
    v8 = 519;
    v30 = 519;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v9, &unk_1801E22E4, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 2) != 0 )
  {
    v8 |= 0x420u;
    v30 = v8;
    if ( !(unsigned int)Microsoft::Diagnostics::AuthorizationInfo::GetAnalyticEventsSetting() )
    {
      v8 |= 8u;
      v30 = v8;
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v12, &unk_1801E231D, v13, v14, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( (a2 & 4) != 0 )
  {
    v8 |= 0xD8u;
    v30 = v8;
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
  {
    TlgWrite(v15, &unk_1801E22B1, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v31 = 0;
  if ( IsPolicyManager_GetPolicyPresent() && IsPolicyManager_GetPolicyPresent() )
  {
    v32 = 0LL;
    v34[0] = 1;
    v34[1] = 2;
    Policy = PolicyManager_GetPolicy(L"System", L"DisableEnterpriseAuthProxy", v34, &v32);
    v19 = (const GUID *)v32;
    if ( Policy >= 0 )
    {
      if ( *(_DWORD *)(v32 + 8) == 1 )
      {
        v31 = *(_DWORD *)(v32 + 16);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
        {
          v37 = &v31;
          v38 = 4;
          v39 = 0;
          TlgWrite(v20, &unk_1801E21F3, v21, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_32:
          v19 = (const GUID *)v32;
        }
      }
      else if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      {
        v33 = v24;
        v37 = (unsigned int *)&v33;
        v38 = 4;
        v39 = 0;
        TlgWrite(v22, &unk_1801E224C, v23, v19, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        goto LABEL_32;
      }
    }
    if ( v19 )
    {
      PolicyData = PolicyManager_FreeGetPolicyData(v19);
      if ( PolicyData < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          137LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
          (const char *)(unsigned int)PolicyData);
    }
    goto LABEL_37;
  }
  Policy = Microsoft::Diagnostics::Utils::Registry::GetDword(
             HKEY_LOCAL_MACHINE,
             L"Software\\Policies\\Microsoft\\Windows\\DataCollection",
             (const WCHAR *)L"DisableEnterpriseAuthProxy",
             &v31);
LABEL_37:
  if ( Policy >= 0 && v31 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x4000uLL) )
      TlgWrite(v26, &unk_1801E21BD, v27, v28, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v8 |= 0x100u;
    v30 = v8;
  }
  Microsoft::Diagnostics::AuthorizationInfo::LogPermissionInfo((const struct Microsoft::Diagnostics::AuthorizationInfo *)&v30);
  *a1 = v8;
  return a1;
}
