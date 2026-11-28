/*
 * XREFs of ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x180082DEC
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180036CC4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$_Func_class@JAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_Nil@2@U32@U32@U32@U32@U32@@std@@IEAAXXZ @ 0x18000DFB0 (-_Tidy@-$_Func_class@JAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_Nil@2@U.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z @ 0x180016864 (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEA_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18004E200 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Destroy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@0@Z @ 0x180066008 (-_Destroy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180089C34 (-_Xbad_function_call@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800BADE4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_1800BADE4.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z @ 0x1800FFFA8 (-FaNotifyFlightStateChange@@YAJW4FLIGHT_TYPE@@_KW4FLIGHT_STATE@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios(__int64 a1, __int64 a2)
{
  DWORD v2; // esi
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  void **v7; // rdi
  LPCWSTR i; // rbx
  __int64 v9; // rdx
  __int64 v10; // rdx
  WCHAR *v12; // r8
  int v13; // eax
  const OLECHAR *v14; // rcx
  HRESULT v15; // eax
  __int64 v16; // rdi
  void **v17; // rdx
  const unsigned __int16 *v18; // rcx
  int RegistryKeyQWORD; // eax
  __int64 v20; // rcx
  LPWSTR *v21; // r9
  int v22; // eax
  const WCHAR *v23; // rdx
  int v24; // eax
  LPDWORD lpcSubKeys; // [rsp+28h] [rbp-E0h]
  int lpcbMaxSubKeyLen; // [rsp+30h] [rbp-D8h]
  LPDWORD lpcbMaxClassLen; // [rsp+38h] [rbp-D0h]
  DWORD cbMaxSubKeyLen; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cSubKeys; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD cchName[2]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 lpSubKey; // [rsp+78h] [rbp-90h] BYREF
  LPCWSTR lpSubKey_8[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  LPWSTR lpName[3]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v37; // [rsp+C0h] [rbp-48h]
  unsigned __int16 *v38[4]; // [rsp+C8h] [rbp-40h] BYREF
  CLSID pclsid; // [rsp+E8h] [rbp-20h] BYREF
  void *Src[4]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v35 = -2LL;
  v34 = a2;
  v5 = RegQueryInfoKeyW(*(HKEY *)(a1 + 8), 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xE5,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
      (const char *)(unsigned int)v5,
      (int)lpcSubKeys);
  }
  else
  {
    std::wstring::wstring((__int64)lpName);
    *(_OWORD *)lpSubKey_8 = 0LL;
    v33 = 0LL;
    v2 = 0;
    if ( !cSubKeys )
      goto LABEL_5;
  }
  do
  {
    cchName[0] = cbMaxSubKeyLen + 1;
    v12 = (WCHAR *)lpName;
    if ( v37 >= 8 )
      v12 = lpName[0];
    v13 = RegEnumKeyExW(*(HKEY *)(a1 + 8), v2, v12, cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xF8,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)(unsigned int)v13,
        (int)lpcSubKeys);
      __debugbreak();
    }
    v14 = (const OLECHAR *)lpName;
    if ( v37 >= 8 )
      v14 = lpName[0];
    v15 = CLSIDFromString(v14, &pclsid);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFC,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)(unsigned int)v15,
        (int)lpcSubKeys);
      __debugbreak();
    }
    v16 = *(_QWORD *)(a2 + 24);
    if ( !v16 )
      std::_Xbad_function_call();
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, CLSID *))(*(_QWORD *)v16 + 16LL))(*(_QWORD *)(a2 + 24), &pclsid) )
    {
      v17 = (void **)lpName;
      if ( v37 >= 8 )
        v17 = (void **)lpName[0];
      std::wstring::wstring(Src, v17);
      std::vector<std::wstring>::push_back(lpSubKey_8, Src);
      std::wstring::_Tidy(Src, 1, 0LL);
    }
    lpSubKey = 0LL;
    std::wstring::wstring((void **)v38, (void **)L"%DiagtrackRegistryRoot%\\Scenarios");
    std::wstring::append(v38, L"\\");
    std::wstring::append(v38, lpName, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v18 = (const unsigned __int16 *)v38;
    if ( v38[3] >= (unsigned __int16 *)8 )
      v18 = v38[0];
    RegistryKeyQWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v18, (const WCHAR *)L"FlightId", &lpSubKey);
    if ( RegistryKeyQWORD >= 0 )
    {
      v21 = lpName;
      if ( v37 >= 8 )
        v21 = (LPWSTR *)lpName[0];
      v22 = FaNotifyFlightStateChange(v20, lpSubKey, 3LL, v21, lpcSubKeys, lpcbMaxSubKeyLen, lpcbMaxClassLen);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x11C,
          (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
          (const char *)(unsigned int)v22,
          (int)lpcSubKeys);
    }
    else if ( RegistryKeyQWORD != -2147024894 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)(unsigned int)RegistryKeyQWORD,
        (int)lpcSubKeys);
      __debugbreak();
    }
    std::wstring::_Tidy((void **)v38, 1, 0LL);
    ++v2;
  }
  while ( v2 < cSubKeys );
LABEL_5:
  v7 = (void **)lpSubKey_8[0];
  for ( i = lpSubKey_8[0]; i != lpSubKey_8[1]; i += 16 )
  {
    if ( *((_QWORD *)i + 3) < 8uLL )
      v23 = i;
    else
      v23 = *(const WCHAR **)i;
    v24 = RegDeleteTreeW(*(HKEY *)(a1 + 8), v23);
    if ( v24 > 0 )
      v24 = (unsigned __int16)v24 | 0x80070000;
    v6 = retaddr;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x128,
        (unsigned int)"base\\diagnosis\\diagtrack\\engine\\database.cpp",
        (const char *)(unsigned int)v24,
        (int)lpcSubKeys);
      __debugbreak();
    }
  }
  if ( v7 )
  {
    std::vector<std::wstring>::_Destroy((__int64)v6, v7, (void **)lpSubKey_8[1]);
    operator delete(v7);
  }
  std::wstring::_Tidy((void **)lpName, 1, 0LL);
  std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(a2, v9);
  return std::_Func_class<long,std::wstring &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
           a2,
           v10);
}
