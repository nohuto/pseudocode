/*
 * XREFs of ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x1800CB914
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x180019D9C (-GetRegistryKeyQWORD@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18002E350 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??0WinRtInitializeWrapper@@QEAA@XZ @ 0x18004F1CC (--0WinRtInitializeWrapper@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180081BA4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CDatabase::DeleteExpiredScenarios(HKEY *a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  HRESULT v6; // eax
  __int64 v7; // rdi
  DWORD v8; // ebx
  WCHAR *v9; // r8
  int v10; // eax
  const OLECHAR *v11; // rcx
  __int64 v12; // rcx
  char *v13; // rdx
  HKEY v14; // rcx
  const unsigned __int16 *v15; // rdx
  int RegistryKeyQWORD; // eax
  int v17; // eax
  char *v18; // rsi
  LPCWSTR i; // rbx
  const WCHAR *v20; // rdx
  int v21; // eax
  bool v22; // sf
  char *j; // rbx
  WinRtInitializeWrapper *v24; // rcx
  __int64 result; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+6Ch] [rbp-9Ch] BYREF
  DWORD cSubKeys[2]; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp-88h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  __int64 v36; // [rsp+A8h] [rbp-60h]
  LPWSTR lpName[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v38; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v39[4]; // [rsp+D0h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+F0h] [rbp-18h] BYREF
  _QWORD v41[4]; // [rsp+100h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v35 = -2LL;
  v36 = a2;
  v4 = RegQueryInfoKeyW(*a1, 0LL, 0LL, 0LL, cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      229LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL, v5);
  WinRtInitializeWrapper::WinRtInitializeWrapper((WinRtInitializeWrapper *)&v28);
  ppv = 0LL;
  v6 = CoCreateInstance(&CLSID_FlightClientAPI, 0LL, 1u, &GUID_79588f37_5be1_4a35_b23d_29832257cada, &ppv);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
      (const char *)(unsigned int)v6);
  *(_OWORD *)lpSubKey = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v8 = 0;
  if ( cSubKeys[0] )
  {
    do
    {
      cSubKeys[1] = cbMaxSubKeyLen + 1;
      v9 = (WCHAR *)lpName;
      if ( v38 >= 8 )
        v9 = lpName[0];
      v10 = RegEnumKeyExW(*a1, v8, v9, &cSubKeys[1], 0LL, 0LL, 0LL, 0LL);
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          257LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
          (const char *)(unsigned int)v10);
        __debugbreak();
      }
      v11 = (const OLECHAR *)lpName;
      if ( v38 >= 8 )
        v11 = lpName[0];
      if ( CLSIDFromString(v11, &pclsid) < 0 )
        goto LABEL_18;
      v12 = *(_QWORD *)(a2 + 56);
      if ( !v12 )
      {
        std::_Xbad_function_call();
        __debugbreak();
      }
      if ( !(*(unsigned __int8 (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v12 + 16LL))(v12, &pclsid) )
      {
LABEL_18:
        v13 = (char *)lpName;
        if ( v38 >= 8 )
          v13 = (char *)lpName[0];
        std::wstring::wstring((char *)v41, v13);
        std::vector<std::wstring>::push_back(lpSubKey, v41);
        std::wstring::_Tidy(v41, 1, 0LL);
      }
      v32 = 0LL;
      std::wstring::wstring((char *)v39, (char *)L"%DiagtrackRegistryRoot%\\Scenarios");
      std::wstring::append((__int64)v39, L"\\");
      std::wstring::append(v39, lpName, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = (const unsigned __int16 *)v39;
      if ( v39[3] >= (unsigned __int16 *)8 )
        v15 = v39[0];
      RegistryKeyQWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyQWORD(v14, v15, (const WCHAR *)L"FlightId", &v32);
      if ( RegistryKeyQWORD < 0 )
      {
        if ( RegistryKeyQWORD != -2147024894 )
          wil::details::in1diag3::Log_Hr(
            retaddr,
            299LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
            (const char *)(unsigned int)RegistryKeyQWORD);
      }
      else if ( ppv )
      {
        v17 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64))(*(_QWORD *)ppv + 24LL))(ppv, 4LL, v32);
        if ( v17 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x126,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
            (const char *)(unsigned int)v17);
      }
      std::wstring::_Tidy(v39, 1, 0LL);
      ++v8;
    }
    while ( v8 < cSubKeys[0] );
    v7 = v34;
  }
  v18 = (char *)lpSubKey[0];
  for ( i = lpSubKey[0]; i != lpSubKey[1]; i += 16 )
  {
    if ( *((_QWORD *)i + 3) < 8uLL )
      v20 = i;
    else
      v20 = *(const WCHAR **)i;
    v21 = RegDeleteTreeW(*a1, v20);
    v22 = v21 < 0;
    if ( v21 > 0 )
    {
      v21 = (unsigned __int16)v21 | 0x80070000;
      v22 = v21 < 0;
    }
    if ( v22 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x132,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\database.cpp",
        (const char *)(unsigned int)v21);
  }
  if ( v18 )
  {
    for ( j = v18; j != (char *)lpSubKey[1]; j += 32 )
      std::wstring::_Tidy(j, 1, 0LL);
    std::_Deallocate(v18, (v7 - (__int64)v18) >> 5, 0x20uLL);
  }
  v24 = (WinRtInitializeWrapper *)ppv;
  if ( ppv )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  RoUninitialize(v24);
  result = std::wstring::_Tidy(lpName, 1, 0LL);
  v27 = *(_QWORD *)(a2 + 56);
  if ( v27 )
  {
    LOBYTE(v26) = v27 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27 + 32LL))(v27, v26);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  return result;
}
