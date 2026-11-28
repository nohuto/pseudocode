/*
 * XREFs of ?DoForEachValueInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@5@K@Z @ 0x18008A50C
 * Callers:
 *     ?GetCorrectedEditionId@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18008A964 (-GetCorrectedEditionId@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800A0CC0 (-DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18003711C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003711C.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18004AEB8 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007BF70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180089568 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180089568.c)
 *     _lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator() @ 0x180089F98 (_lambda_20b497e6bdfa737f92b58a6fd8746f89_--operator().c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x18008B278 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008B5B0 (-OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachValueInRegistryKey(WCHAR *pwsz, __int64 a2)
{
  const WCHAR *v4; // rdx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  LSTATUS v9; // eax
  __int64 v10; // r9
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r9
  int v14; // eax
  DWORD i; // r14d
  WCHAR *v16; // r8
  LSTATUS v17; // eax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  _QWORD *v20; // rbx
  _QWORD *v21; // rax
  const WCHAR *v22; // rdx
  unsigned int v23; // r8d
  const char *v24; // r9
  int v25; // eax
  __int64 v26; // rdx
  DWORD cchName; // [rsp+60h] [rbp-E8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-E0h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-D8h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-D4h] BYREF
  HKEY v31; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD v32[3]; // [rsp+80h] [rbp-C8h] BYREF
  LPWSTR lpName[4]; // [rsp+98h] [rbp-B0h] BYREF
  LPCWSTR pwsza[4]; // [rsp+B8h] [rbp-90h] BYREF
  _QWORD v35[4]; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v36[4]; // [rsp+F8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v32[1] = -2LL;
  v32[2] = a2;
  hKey = 0LL;
  if ( *((_QWORD *)pwsz + 3) < 8uLL )
    v4 = pwsz;
  else
    v4 = *(const WCHAR **)pwsz;
  v5 = Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v11 = v9;
    if ( v9 > 0 )
      v11 = (unsigned __int16)v9 | 0x80070000;
    if ( (v11 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL, v10);
      v32[0] = a2;
      v14 = lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator()((__int64)v32, (__int64)pwsz, hKey, v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xCC3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
          (const char *)(unsigned int)v14);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v16 = (WCHAR *)lpName;
        if ( lpName[3] >= (LPWSTR)8 )
          v16 = lpName[0];
        v17 = RegEnumKeyExW(hKey, i, v16, &cchName, 0LL, 0LL, 0LL, 0LL);
        v18 = v17;
        if ( v17 > 0 )
          v18 = (unsigned __int16)v17 | 0x80070000;
        if ( (v18 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xCD1,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
            (const char *)v18);
          std::wstring::_Tidy(lpName, 1, 0LL);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
          std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v19);
          return v18;
        }
        v20 = (_QWORD *)std::wstring::substr(lpName, (__int64)v36, 0LL, cchName);
        v21 = std::operator+<unsigned short>(v35, pwsz);
        std::operator+<unsigned short>(pwsza, v21, v20);
        std::wstring::_Tidy(v35, 1, 0LL);
        std::wstring::_Tidy(v36, 1, 0LL);
        v31 = 0LL;
        v22 = (const WCHAR *)pwsza;
        if ( pwsza[3] >= (LPCWSTR)8 )
          v22 = pwsza[0];
        if ( (int)Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v22) < 0 )
        {
          wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0xCDE, v23, v24);
        }
        else
        {
          v25 = lambda_20b497e6bdfa737f92b58a6fd8746f89_::operator()((__int64)v32, (__int64)pwsza, v31, (__int64)v24);
          if ( v25 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xCDA,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
              (const char *)(unsigned int)v25);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v31);
        std::wstring::_Tidy(pwsza, 1, 0LL);
      }
      std::wstring::_Tidy(lpName, 1, 0LL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v26);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC72,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)v11);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v12);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC61,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v5);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a2, v7);
    return v6;
  }
}
