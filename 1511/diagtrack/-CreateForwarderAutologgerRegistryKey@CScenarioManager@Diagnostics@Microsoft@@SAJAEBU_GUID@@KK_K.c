/*
 * XREFs of ?CreateForwarderAutologgerRegistryKey@CScenarioManager@Diagnostics@Microsoft@@SAJAEBU_GUID@@KK_K1@Z @ 0x180029DA8
 * Callers:
 *     ?SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180028E84 (-SerializeETWForwarders@CScenarioManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180045530 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Close@?$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800647F4 (-Close@-$HandleT@URegistryKeyTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 Microsoft::Diagnostics::CScenarioManager::CreateForwarderAutologgerRegistryKey(
        const struct _GUID *a1,
        int a2,
        int a3,
        __int64 a4,
        ...)
{
  DWORD v4; // esi
  __int64 v5; // rax
  __int64 v6; // rdx
  const WCHAR *v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  wil *v16; // rcx
  __int64 result; // rax
  int lpData; // [rsp+20h] [rbp-C8h]
  int lpDataa; // [rsp+20h] [rbp-C8h]
  int lpDatab; // [rsp+20h] [rbp-C8h]
  int lpDatac; // [rsp+20h] [rbp-C8h]
  int lpDatad; // [rsp+20h] [rbp-C8h]
  int lpDatae; // [rsp+20h] [rbp-C8h]
  int lpDataf; // [rsp+20h] [rbp-C8h]
  const unsigned int *v25; // [rsp+50h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-90h] BYREF
  BYTE v27[8]; // [rsp+60h] [rbp-88h] BYREF
  unsigned int v28; // [rsp+68h] [rbp-80h]
  BYTE Data[8]; // [rsp+70h] [rbp-78h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-70h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+88h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  va_list va; // [rsp+110h] [rbp+28h] BYREF

  va_start(va, a4);
  v30[1] = -2LL;
  *(_DWORD *)Data = a2;
  *(_DWORD *)v27 = a3;
  v30[0] = a4;
  try
  {
    std::wstring::wstring(lpSubKey, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\");
    std::wstring::append(lpSubKey, L"AutoLogger-Diagtrack-Listener");
    std::wstring::append(lpSubKey, L"\\");
    v5 = Microsoft::Diagnostics::Utils::StringFromGUID(Src);
    std::wstring::append(lpSubKey, v5, 0LL, -1LL);
    LOBYTE(v6) = 1;
    std::wstring::_Tidy(Src, v6, 0LL);
    v25 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
    hKey = 0LL;
    Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v25);
    v7 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] >= (LPCWSTR)8 )
      v7 = lpSubKey[0];
    v8 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v7, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
    if ( v8 > 0 )
      v8 = (unsigned __int16)v8 | 0x80070000;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x846,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v8,
        lpDataa);
    }
    else
    {
      v4 = 4;
      v9 = RegSetValueExW(hKey, L"Enabled", 0, 4u, &::Data, 4u);
      if ( v9 <= 0 )
        goto LABEL_8;
    }
    v9 = (unsigned __int16)v9 | 0x80070000;
LABEL_8:
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x84C,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v9,
        lpDatab);
    }
    else
    {
      v10 = RegSetValueExW(hKey, L"EnableLevel", 0, v4, Data, v4);
      if ( v10 <= 0 )
        goto LABEL_10;
    }
    v10 = (unsigned __int16)v10 | 0x80070000;
LABEL_10:
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x84F,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v10,
        lpDatac);
    }
    else
    {
      v11 = RegSetValueExW(hKey, L"EnableProperty", 0, v4, v27, v4);
      if ( v11 <= 0 )
        goto LABEL_12;
    }
    v11 = (unsigned __int16)v11 | 0x80070000;
LABEL_12:
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x852,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v11,
        lpDatad);
    }
    else
    {
      v4 = 11;
      v12 = RegSetValueExW(hKey, L"MatchAnyKeyword", 0, 0xBu, (const BYTE *)v30, 8u);
      if ( v12 <= 0 )
        goto LABEL_14;
    }
    v12 = (unsigned __int16)v12 | 0x80070000;
LABEL_14:
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x855,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
        (const char *)(unsigned int)v12,
        lpDatae);
    }
    else
    {
      v13 = RegSetValueExW(hKey, L"MatchAllKeyword", 0, v4, (const BYTE *)va, 8u);
      if ( v13 > 0 )
        v13 = (unsigned __int16)v13 | 0x80070000;
      v14 = retaddr;
      if ( v13 >= 0 )
      {
        v25 = &Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::`vftable';
        Microsoft::WRL::Wrappers::HandleT<RegistryKeyTraits>::Close(&v25);
        LOBYTE(v15) = 1;
        std::wstring::_Tidy(lpSubKey, v15, 0LL);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v14,
      (void *)0x858,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)(unsigned int)v13,
      lpDataf);
    JUMPOUT(0x1800A5232LL);
  }
  catch ( ... )
  {
    v28 = wil::ResultFromCaughtException(v16);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x85D,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\scenariomanager.cpp",
      (const char *)v28,
      lpData);
    return v28;
  }
  return result;
}
