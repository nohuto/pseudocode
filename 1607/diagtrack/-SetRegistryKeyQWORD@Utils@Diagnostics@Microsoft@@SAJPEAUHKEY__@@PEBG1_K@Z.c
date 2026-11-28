/*
 * XREFs of ?SetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_K@Z @ 0x18001DB70
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180015214 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180015954 (-FlushToRegistry@CBandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800861E0 (--1CAsimovUploader@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800A6F40 (-RegisterTelemetryFeature@CSettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 *     ?SetScenarioFlightId@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEB_K@Z @ 0x1800CC198 (-SetScenarioFlightId@CDatabase@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e019605742bb3a401d2ade3815232666_@@@details@0@$$QEAV_lambda_e019605742bb3a401d2ade3815232666_@@@Z @ 0x1800162A8 (--$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0196.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??R?$ScopeExitFn@V_lambda_e019605742bb3a401d2ade3815232666_@@@details@wil@@QEAAXXZ @ 0x18007C25C (--R-$ScopeExitFn@V_lambda_e019605742bb3a401d2ade3815232666_@@@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyQWORD(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        __int64 a4)
{
  const WCHAR *v4; // rsi
  HKEY v5; // r14
  __int64 v6; // r8
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  LSTATUS v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  DWORD LastError; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r10
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  unsigned __int32 v19; // [rsp+50h] [rbp-148h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-140h] BYREF
  int v21; // [rsp+60h] [rbp-138h] BYREF
  int v22; // [rsp+64h] [rbp-134h] BYREF
  const unsigned __int16 *v23; // [rsp+68h] [rbp-130h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-128h] BYREF
  BYTE Data[8]; // [rsp+78h] [rbp-120h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-118h] BYREF
  _QWORD v27[5]; // [rsp+88h] [rbp-110h] BYREF
  char v28; // [rsp+B0h] [rbp-E8h]
  __int64 v29; // [rsp+B8h] [rbp-E0h]
  __int128 v30; // [rsp+C0h] [rbp-D8h] BYREF
  LPCWSTR *p_lpValueName; // [rsp+D0h] [rbp-C8h]
  unsigned __int64 v32; // [rsp+D8h] [rbp-C0h]
  unsigned __int32 *v33; // [rsp+E0h] [rbp-B8h]
  char v34[32]; // [rsp+F0h] [rbp-A8h] BYREF
  int *v35; // [rsp+110h] [rbp-88h]
  __int64 v36; // [rsp+118h] [rbp-80h]
  int *v37; // [rsp+120h] [rbp-78h]
  __int64 v38; // [rsp+128h] [rbp-70h]
  char v39[16]; // [rsp+130h] [rbp-68h] BYREF
  char v40[16]; // [rsp+140h] [rbp-58h] BYREF
  __int64 v41; // [rsp+150h] [rbp-48h]
  __int64 v42; // [rsp+158h] [rbp-40h]
  __int64 v43; // [rsp+160h] [rbp-38h]
  __int64 v44; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v29 = -2LL;
  v4 = a2;
  v23 = (const unsigned __int16 *)a2;
  lpValueName = a3;
  *(_QWORD *)Data = a4;
  hKey = HKEY_LOCAL_MACHINE;
  v19 = 0;
  v5 = 0LL;
  phkResult = 0LL;
  *(_QWORD *)&v30 = &hKey;
  *((_QWORD *)&v30 + 1) = &v23;
  p_lpValueName = &lpValueName;
  v32 = (unsigned __int64)Data;
  v33 = &v19;
  wil::ScopeExit<_lambda_e019605742bb3a401d2ade3815232666_>((__int64)v27, &v30);
  v32 = 7LL;
  p_lpValueName = 0LL;
  LOWORD(v30) = 0;
  if ( *v4 == 37 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6] );
    std::wstring::assign(&v30, v4, v6);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&v30);
    v5 = phkResult;
    if ( p_lpValueName )
    {
      v4 = (const WCHAR *)&v30;
      if ( v32 >= 8 )
        v4 = (const WCHAR *)v30;
    }
    else
    {
      v4 = (const WCHAR *)v23;
    }
  }
  if ( v5 )
  {
    LastError = GetLastError();
    RegCloseKey(v5);
    SetLastError(LastError);
  }
  phkResult = 0LL;
  v7 = RegCreateKeyExW(hKey, v4, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  v8 = v7;
  if ( v7 > 0 )
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
    v19 = v8;
  }
  else
  {
    v19 = v7;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1239,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)v8);
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(&v30, v14, 0LL);
    wil::details::ScopeExitFn<_lambda_e019605742bb3a401d2ade3815232666_>::operator()(v27);
    if ( phkResult )
      RegCloseKey(phkResult);
    return v8;
  }
  else
  {
    v9 = RegSetValueExW(phkResult, lpValueName, 0, 0xBu, Data, 8u);
    v11 = v9;
    if ( v9 > 0 )
    {
      v11 = (unsigned __int16)v9 | 0x80070000;
      v19 = v11;
    }
    else
    {
      v19 = v9;
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v11);
      LOBYTE(v15) = 1;
      std::wstring::_Tidy(&v30, v15, 0LL);
      wil::details::ScopeExitFn<_lambda_e019605742bb3a401d2ade3815232666_>::operator()(v27);
      if ( phkResult )
        RegCloseKey(phkResult);
      return v11;
    }
    else
    {
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(&v30, v10, 0LL);
      if ( v28 )
      {
        v28 = 0;
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v22 = *(_DWORD *)v27[0];
          v35 = &v22;
          v36 = 4LL;
          v21 = 4;
          v37 = &v21;
          v38 = 4LL;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, *(LPCWSTR *)v27[1]);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, *(LPCWSTR *)v27[2]);
          v41 = v27[3];
          v42 = 8LL;
          v43 = v27[4];
          v44 = v16;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016A2E5, v17, v18, 8u, (EVENT_DATA_DESCRIPTOR *)v34);
        }
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
  }
}
