/*
 * XREFs of ?SetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180015270
 * Callers:
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800150C8 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x180015AB8 (--0CExtensionManager@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ?RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017258 (-RemoveAotFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001734C (-RemoveAlternativeTraceFromRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017698 (-WriteCurrentStateToRegistry@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z @ 0x18001A71C (-DownloadLatest@CSettingsManager@Diagnostics@Microsoft@@QEAA_NW4SettingsType@23@@Z.c)
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?GetDeviceId@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4DeviceIdType@23@@Z @ 0x18007F790 (-GetDeviceId@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D83F0 (-SaveCurrentAlternativeTraceToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D85D0 (-SaveCurrentAotToRegistry@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@details@0@$$QEAV_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@Z @ 0x180015574 (--$ScopeExit@V_lambda_eaa32c3521fa8bb4d92d4828015af3ae_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_eaa32.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060920 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     _lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator() @ 0x1800848D0 (_lambda_d750c5bd8fd18cab871df9d57b8a76c8_--operator().c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800B8470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::SetRegistryKeyString(_WORD *a1, const WCHAR *a2, const BYTE *a3)
{
  const BYTE *v3; // r14
  _WORD *v4; // rdi
  LSTATUS v5; // eax
  signed int v6; // edi
  __int64 v7; // rdx
  __int64 v9; // rax
  LSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int dwOptions; // [rsp+20h] [rbp-D8h]
  int dwOptionsa; // [rsp+20h] [rbp-D8h]
  signed int v15; // [rsp+50h] [rbp-A8h] BYREF
  const unsigned int *v16; // [rsp+58h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-98h] BYREF
  LPCWSTR lpValueName; // [rsp+70h] [rbp-88h] BYREF
  _WORD *v19; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v20[32]; // [rsp+80h] [rbp-78h] BYREF
  char v21; // [rsp+A0h] [rbp-58h]
  __int64 v22; // [rsp+A8h] [rbp-50h]
  _QWORD Src[2]; // [rsp+B0h] [rbp-48h] BYREF
  const BYTE *v24; // [rsp+C0h] [rbp-38h]
  unsigned __int64 v25; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v22 = -2LL;
  v3 = a3;
  v4 = a1;
  v19 = a1;
  lpValueName = a2;
  v15 = 0;
  v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  hKey = 0LL;
  Src[0] = &v19;
  Src[1] = &lpValueName;
  v24 = a3;
  v25 = (unsigned __int64)&v15;
  wil::ScopeExit<_lambda_eaa32c3521fa8bb4d92d4828015af3ae_>(v20, Src);
  v25 = 7LL;
  v24 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( *v4 == 37 )
  {
    std::wstring::assign(Src, v4);
    Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(Src);
    if ( v24 )
    {
      v4 = Src;
      if ( v25 >= 8 )
        v4 = (_WORD *)Src[0];
    }
    else
    {
      v4 = v19;
    }
  }
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
  v5 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v4, 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  v6 = v5;
  if ( v5 > 0 )
  {
    v6 = (unsigned __int16)v5 | 0x80070000;
    v15 = v6;
  }
  else
  {
    v15 = v5;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD18,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v6,
      dwOptions);
    LOBYTE(v7) = 1;
    std::wstring::_Tidy(Src, v7, 0LL);
    if ( v21 )
    {
      v21 = 0;
      lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator()(v20);
    }
LABEL_13:
    v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
    return (unsigned int)v6;
  }
  v9 = *((_QWORD *)v3 + 2);
  if ( *((_QWORD *)v3 + 3) >= 8uLL )
    v3 = *(const BYTE **)v3;
  v10 = RegSetValueExW(hKey, lpValueName, 0, 1u, v3, 2 * v9);
  v6 = v10;
  if ( v10 > 0 )
  {
    v6 = (unsigned __int16)v10 | 0x80070000;
    v15 = v6;
  }
  else
  {
    v15 = v10;
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD21,
      (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)(unsigned int)v6,
      dwOptionsa);
    LOBYTE(v12) = 1;
    std::wstring::_Tidy(Src, v12, 0LL);
    if ( v21 )
    {
      v21 = 0;
      lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator()(v20);
    }
    goto LABEL_13;
  }
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(Src, v11, 0LL);
  if ( v21 )
  {
    v21 = 0;
    lambda_d750c5bd8fd18cab871df9d57b8a76c8_::operator()(v20);
  }
  v16 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v16);
  return 0LL;
}
