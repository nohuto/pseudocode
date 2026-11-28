/*
 * XREFs of ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1KK@Z @ 0x1800347A8
 * Callers:
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x180007D38 (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x18000E730 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180018CD4 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022ABC (-SetUploadPermissionReceived@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x1800317D8 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z @ 0x1800343A4 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x18003BB54 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003F3D4 (-FireFirstLogonPrivacySynthetic@CUserManager@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$.c)
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18006C2C8 (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ?SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z @ 0x180076A94 (-SetDiagTrackStatus@General@Utils@Diagnostics@Microsoft@@SAXW4DiagTrackStatus@1234@@Z.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800CF9D0 (-UploadEtlFilesMain@@YAXXZ.c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 *     ?ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z @ 0x1800FD4C8 (-ReportException@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXKPEAX0@Z.c)
 *     ?IncrementScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D3B4 (-IncrementScenarioEscalationsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     ?IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@W4ReservedStateOrdinal@@@Z @ 0x18011D518 (-IncrementScenarioReportsByType@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenari.c)
 *     ?ShouldScenarioRunSetupActions@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18011D9F0 (-ShouldScenarioRunSetupActions@CScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenari.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___ @ 0x180007708 (wil--ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180018B28 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetDword(
        HKEY a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        int a4,
        DWORD dwOptions)
{
  __int128 *p_Src; // rdi
  HKEY v6; // r10
  LPCWSTR *v7; // rax
  unsigned __int64 v8; // rcx
  LSTATUS v9; // eax
  unsigned int v10; // esi
  __int64 v12; // r8
  LSTATUS v13; // eax
  unsigned int v14; // esi
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  LPCGUID v19; // r8
  LPCGUID v20; // r9
  LPCGUID v21; // r8
  LPCGUID v22; // r9
  int lpData; // [rsp+20h] [rbp-188h]
  int lpDataa; // [rsp+20h] [rbp-188h]
  int lpDatab; // [rsp+20h] [rbp-188h]
  int v26; // [rsp+50h] [rbp-158h] BYREF
  int v27; // [rsp+54h] [rbp-154h] BYREF
  unsigned __int32 v28; // [rsp+58h] [rbp-150h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-148h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-140h] BYREF
  int *v31; // [rsp+70h] [rbp-138h] BYREF
  LPCWSTR *v32; // [rsp+78h] [rbp-130h]
  LPCWSTR *v33; // [rsp+80h] [rbp-128h]
  __int64 v34; // [rsp+88h] [rbp-120h]
  __int64 v35; // [rsp+90h] [rbp-118h]
  char v36; // [rsp+98h] [rbp-110h]
  HKEY hKey; // [rsp+A8h] [rbp-100h] BYREF
  const unsigned __int16 *v38; // [rsp+B0h] [rbp-F8h] BYREF
  LPCWSTR lpValueName[2]; // [rsp+B8h] [rbp-F0h] BYREF
  __int128 Src; // [rsp+C8h] [rbp-E0h] BYREF
  LPCWSTR *v41; // [rsp+D8h] [rbp-D0h]
  __int64 v42; // [rsp+E0h] [rbp-C8h]
  unsigned __int32 *v43; // [rsp+E8h] [rbp-C0h]
  _BYTE v44[32]; // [rsp+F0h] [rbp-B8h] BYREF
  int *v45; // [rsp+110h] [rbp-98h]
  __int64 v46; // [rsp+118h] [rbp-90h]
  int *v47; // [rsp+120h] [rbp-88h]
  __int64 v48; // [rsp+128h] [rbp-80h]
  _BYTE v49[16]; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v50[16]; // [rsp+140h] [rbp-68h] BYREF
  __int64 v51; // [rsp+150h] [rbp-58h]
  __int64 v52; // [rsp+158h] [rbp-50h]
  __int64 v53; // [rsp+160h] [rbp-48h]
  __int64 v54; // [rsp+168h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  lpValueName[1] = (LPCWSTR)-2LL;
  p_Src = (__int128 *)a2;
  hKey = a1;
  v38 = a2;
  lpValueName[0] = a3;
  *(_DWORD *)Data = a4;
  v28 = 0;
  phkResult = 0LL;
  *(_QWORD *)&Src = &hKey;
  *((_QWORD *)&Src + 1) = &v38;
  v41 = lpValueName;
  v42 = (__int64)Data;
  v43 = &v28;
  wil::ScopeExit__lambda_0701f17d9d940c073f3b3f3325327318___((__int64)&v31, &Src);
  v7 = 0LL;
  v41 = 0LL;
  v8 = 7LL;
  v42 = 7LL;
  LOWORD(Src) = 0;
  if ( !p_Src )
    goto LABEL_5;
  if ( *(_WORD *)p_Src == 37 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *((_WORD *)p_Src + v12) );
    std::wstring::assign(&Src, p_Src);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(&Src);
    v8 = v42;
    v7 = v41;
    v6 = hKey;
    p_Src = (__int128 *)v38;
  }
  if ( p_Src && *(_WORD *)p_Src )
  {
    if ( v7 )
    {
      p_Src = &Src;
      if ( v8 >= 8 )
        p_Src = (__int128 *)Src;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v13 = RegCreateKeyExW(hKey, (LPCWSTR)p_Src, 0, 0LL, dwOptions, 2u, 0LL, &phkResult, 0LL);
    v14 = v13;
    if ( v13 > 0 )
    {
      v14 = (unsigned __int16)v13 | 0x80070000;
      v28 = v14;
    }
    else
    {
      v28 = v13;
    }
    if ( (v14 & 0x80000000) == 0 )
    {
      v6 = phkResult;
LABEL_6:
      v9 = RegSetValueExW(v6, lpValueName[0], 0, 4u, Data, 4u);
      v10 = v9;
      if ( v9 > 0 )
      {
        v10 = (unsigned __int16)v9 | 0x80070000;
        v28 = v10;
      }
      else
      {
        v28 = v9;
      }
      if ( (v10 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x1EC,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)v10,
          lpDataa);
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v36 )
        {
          v36 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v27 = 4;
              v45 = &v27;
              v46 = 4LL;
              v26 = *v31;
              v47 = &v26;
              v48 = 4LL;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *v32);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
              v51 = v34;
              v52 = 4LL;
              v53 = v35;
              v54 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6E76, v19, v20, 8u, (EVENT_DATA_DESCRIPTOR *)v44);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return v10;
      }
      else
      {
        std::wstring::_Tidy_deallocate_only(&Src);
        if ( v36 )
        {
          v36 = 0;
          if ( hProvider > 4u )
          {
            if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v27 = 4;
              v45 = &v27;
              v46 = 4LL;
              v26 = *v31;
              v47 = &v26;
              v48 = 4LL;
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *v32);
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
              v51 = v34;
              v52 = 4LL;
              v53 = v35;
              v54 = 4LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6E76, v21, v22, 8u, (EVENT_DATA_DESCRIPTOR *)v44);
            }
          }
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1DC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)v14,
      lpDatab);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v36 )
    {
      v36 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v26 = 4;
          v45 = &v26;
          v46 = 4LL;
          v27 = *v31;
          v47 = &v27;
          v48 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *v32);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
          v51 = v34;
          v52 = 4LL;
          v53 = v35;
          v54 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6E76, v15, v16, 8u, (EVENT_DATA_DESCRIPTOR *)v44);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return v14;
  }
  else
  {
LABEL_5:
    if ( v6 )
      goto LABEL_6;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)0x80070057LL,
      lpData);
    std::wstring::_Tidy_deallocate_only(&Src);
    if ( v36 )
    {
      v36 = 0;
      if ( hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v27 = 4;
          v45 = &v27;
          v46 = 4LL;
          v26 = *v31;
          v47 = &v26;
          v48 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *v32);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *v33);
          v51 = v34;
          v52 = 4LL;
          v53 = v35;
          v54 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C6E76, v17, v18, 8u, (EVENT_DATA_DESCRIPTOR *)v44);
        }
      }
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return 2147942487LL;
  }
}
