/*
 * XREFs of ?SetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0K@Z @ 0x180017888
 * Callers:
 *     ?PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z @ 0x18000B1EC (-PropagateAISSetting@COsEvents@Diagnostics@Microsoft@@CAJPEBG0AEBUAISSettingsValue@123@PEA_N@Z.c)
 *     ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8 (--0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z @ 0x180017440 (-SetDiagTrackStatus@Utils@Diagnostics@Microsoft@@SAXW4DT_STATUS@23@@Z.c)
 *     ?WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017614 (-WriteCurrentStateToRegistry@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017698 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x180049994 (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180086A38 (-CalculateSampleNumber@CScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D83F0 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D85D0 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@0@$$QEAV_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@Z @ 0x180015574 (--$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_eaa32.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     _lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator() @ 0x180080EC4 (_lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyDWORD(unsigned __int16 *a1, const WCHAR *a2, int a3)
{
  __int128 *p_Src; // rdi
  LSTATUS v4; // eax
  signed int v5; // edi
  __int64 v6; // rdx
  LSTATUS v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  int dwOptions; // [rsp+20h] [rbp-D8h]
  int dwOptionsa; // [rsp+20h] [rbp-D8h]
  signed int v13; // [rsp+50h] [rbp-A8h] BYREF
  const unsigned int *v14; // [rsp+58h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-98h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-90h] BYREF
  LPCWSTR lpValueName; // [rsp+78h] [rbp-80h] BYREF
  const unsigned __int16 *v18; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+88h] [rbp-70h] BYREF
  char v20; // [rsp+A8h] [rbp-50h]
  __int64 v21; // [rsp+B0h] [rbp-48h]
  __int128 Src; // [rsp+B8h] [rbp-40h] BYREF
  BYTE *v23; // [rsp+C8h] [rbp-30h]
  unsigned __int64 v24; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v21 = -2LL;
  p_Src = (__int128 *)a1;
  v18 = a1;
  lpValueName = a2;
  *(_DWORD *)Data = a3;
  v13 = 0;
  v14 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  hKey = 0LL;
  *(_QWORD *)&Src = &v18;
  *((_QWORD *)&Src + 1) = &lpValueName;
  v23 = Data;
  v24 = (unsigned __int64)&v13;
  wil::ScopeExit<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>((__int64)v19, &Src);
  v24 = 7LL;
  v23 = 0LL;
  LOWORD(Src) = 0;
  if ( *(_WORD *)p_Src == 37 )
  {
    std::wstring::assign(&Src, p_Src);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(&Src);
    if ( v23 )
    {
      p_Src = &Src;
      if ( v24 >= 8 )
        p_Src = (__int128 *)Src;
    }
    else
    {
      p_Src = (__int128 *)v18;
    }
  }
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v14);
  v4 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)p_Src, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v5 = v4;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
    v13 = v5;
  }
  else
  {
    v13 = v4;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA2,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v5,
      dwOptions);
    LOBYTE(v6) = 1;
    std::wstring::_Tidy(&Src, v6, 0LL);
    if ( v20 )
    {
      v20 = 0;
      lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator()(v19);
    }
LABEL_13:
    v14 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v14);
    return (unsigned int)v5;
  }
  v8 = RegSetValueExW(hKey, lpValueName, 0, 4u, Data, 4u);
  v5 = v8;
  if ( v8 > 0 )
  {
    v5 = (unsigned __int16)v8 | 0x80070000;
    v13 = v5;
  }
  else
  {
    v13 = v8;
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDAB,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v5,
      dwOptionsa);
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(&Src, v10, 0LL);
    if ( v20 )
    {
      v20 = 0;
      lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator()(v19);
    }
    goto LABEL_13;
  }
  LOBYTE(v9) = 1;
  std::wstring::_Tidy(&Src, v9, 0LL);
  if ( v20 )
  {
    v20 = 0;
    lambda_81265b7b2c3e0d11a2b54dbd17bdf23a_::operator()(v19);
  }
  v14 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v14);
  return 0LL;
}
