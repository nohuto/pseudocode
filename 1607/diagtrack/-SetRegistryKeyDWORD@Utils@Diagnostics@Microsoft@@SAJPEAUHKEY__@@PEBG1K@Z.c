/*
 * XREFs of ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1K@Z @ 0x18001CF80
 * Callers:
 *     ?ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18000B9A4 (-ShouldDisableBecauseOfEula@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800133A8 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180014CF0 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180015214 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180017BB4 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ @ 0x18001E5EC (-PersistToRegistry@CSettingsEndpoint@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180031270 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z @ 0x180035350 (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NPEAX@Z.c)
 *     ?RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037508 (-RemoveFromRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z @ 0x180047D90 (-OnEndScenarioParsing@CMiniSlot@Diagnostics@Microsoft@@UEAAX_N@Z.c)
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18004C31C (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B0B70 (-FlushToRegistry@CSevilleManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveUserGroupPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800BB7A4 (-SaveUserGroupPolicyOptInLevel@CScenarioManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F9F1C (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e019605742bb3a401d2ade3815232666_@@@details@0@$$QEAV_lambda_e019605742bb3a401d2ade3815232666_@@@Z @ 0x1800162A8 (--$ScopeExit@V_lambda_e019605742bb3a401d2ade3815232666_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0196.c)
 *     _lambda_7209210559118ec796a6d28adcac58af_::operator() @ 0x18001D198 (_lambda_7209210559118ec796a6d28adcac58af_--operator().c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        int a4)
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
  unsigned __int32 v16; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-A8h] BYREF
  const unsigned __int16 *v19; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v22[40]; // [rsp+88h] [rbp-80h] BYREF
  char v23; // [rsp+B0h] [rbp-58h]
  __int64 v24; // [rsp+B8h] [rbp-50h]
  __int128 v25; // [rsp+C0h] [rbp-48h] BYREF
  LPCWSTR *p_lpValueName; // [rsp+D0h] [rbp-38h]
  unsigned __int64 v27; // [rsp+D8h] [rbp-30h]
  unsigned __int32 *v28; // [rsp+E0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = -2LL;
  v4 = a2;
  v19 = (const unsigned __int16 *)a2;
  lpValueName = a3;
  *(_DWORD *)Data = a4;
  hKey = HKEY_LOCAL_MACHINE;
  v16 = 0;
  v5 = 0LL;
  phkResult = 0LL;
  *(_QWORD *)&v25 = &hKey;
  *((_QWORD *)&v25 + 1) = &v19;
  p_lpValueName = &lpValueName;
  v27 = (unsigned __int64)Data;
  v28 = &v16;
  wil::ScopeExit<_lambda_e019605742bb3a401d2ade3815232666_>((__int64)v22, &v25);
  v27 = 7LL;
  p_lpValueName = 0LL;
  LOWORD(v25) = 0;
  if ( *v4 == 37 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( v4[v6] );
    std::wstring::assign(&v25, v4, v6);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&v25);
    v5 = phkResult;
    if ( p_lpValueName )
    {
      v4 = (const WCHAR *)&v25;
      if ( v27 >= 8 )
        v4 = (const WCHAR *)v25;
    }
    else
    {
      v4 = (const WCHAR *)v19;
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
    v16 = v8;
  }
  else
  {
    v16 = v7;
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11AE,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)v8);
    LOBYTE(v14) = 1;
    std::wstring::_Tidy(&v25, v14, 0LL);
    if ( v23 )
    {
      v23 = 0;
      lambda_7209210559118ec796a6d28adcac58af_::operator()(v22);
    }
    if ( phkResult )
      RegCloseKey(phkResult);
    return v8;
  }
  else
  {
    v9 = RegSetValueExW(phkResult, lpValueName, 0, 4u, Data, 4u);
    v11 = v9;
    if ( v9 > 0 )
    {
      v11 = (unsigned __int16)v9 | 0x80070000;
      v16 = v11;
    }
    else
    {
      v16 = v9;
    }
    if ( (v11 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11B7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v11);
      LOBYTE(v15) = 1;
      std::wstring::_Tidy(&v25, v15, 0LL);
      if ( v23 )
      {
        v23 = 0;
        lambda_7209210559118ec796a6d28adcac58af_::operator()(v22);
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      return v11;
    }
    else
    {
      LOBYTE(v10) = 1;
      std::wstring::_Tidy(&v25, v10, 0LL);
      if ( v23 )
      {
        v23 = 0;
        lambda_7209210559118ec796a6d28adcac58af_::operator()(v22);
      }
      if ( phkResult )
        RegCloseKey(phkResult);
      return 0LL;
    }
  }
}
