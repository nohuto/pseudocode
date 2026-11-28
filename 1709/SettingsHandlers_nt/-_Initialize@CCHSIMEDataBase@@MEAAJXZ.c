/*
 * XREFs of ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801345A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18007E06C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B5C (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801332CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x1801333A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180133468 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180136840 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x180136AC8 (-stod@std@@YANAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSIMEDataBase::_Initialize(CCHSIMEDataBase *this)
{
  double v1; // xmm0_8
  int v3; // eax
  unsigned int v4; // ebx
  int SubKeyForAppContainer; // eax
  int v7; // ecx
  HKEY v8; // rbx
  __int64 v9; // rax
  char *v10; // rax
  const char *v11; // r9
  bool v12[4]; // [rsp+20h] [rbp-88h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-84h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-80h] BYREF
  __int16 v15; // [rsp+30h] [rbp-78h] BYREF
  int pvParam; // [rsp+38h] [rbp-70h] BYREF
  HKEY hkey[2]; // [rsp+40h] [rbp-68h] BYREF
  wchar_t String[8]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+68h] [rbp-40h]
  void *v21[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 5;
  *((_DWORD *)this + 10) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 48,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  *((_WORD *)this + 14) = 257;
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 36) = 0;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x716,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v3);
LABEL_3:
    if ( hKey )
      RegCloseKey(hKey);
    return v4;
  }
  hkey[0] = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    hkey,
    0LL);
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(*((LPCWSTR *)this + 1), hkey);
  v4 = SubKeyForAppContainer;
  if ( SubKeyForAppContainer < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x719,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)SubKeyForAppContainer);
    if ( hkey[0] )
      RegCloseKey(hkey[0]);
    goto LABEL_3;
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Default Mode", &v13) >= 0 )
  {
    if ( v13 )
    {
      if ( v13 == 1 )
        *((_DWORD *)this + 5) = 1;
    }
    else
    {
      *((_DWORD *)this + 5) = 0;
    }
  }
  if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Floating Icon Time Key", &v13) >= 0 )
  {
    v7 = 1000;
    if ( v13 == 1000 || (v7 = 3000, v13 == 3000) )
    {
      *((_DWORD *)this + 8) = v7;
    }
    else if ( !v13 )
    {
      *((_DWORD *)this + 8) = 0;
    }
  }
  v8 = hkey[0];
  if ( _GetBoolValueInHKEY(hkey[0], (const WCHAR *)L"EnableFixedCandidateCountMode", v12) >= 0 )
  {
    if ( v12[0] )
    {
      if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"MaxCandidates", &v13) >= 0 )
      {
        if ( v13 - 3 > 6 )
          *((_DWORD *)this + 6) = 5;
        else
          *((_DWORD *)this + 6) = v13 - 2;
      }
    }
    else
    {
      *((_DWORD *)this + 6) = 0;
    }
  }
  v20 = 7LL;
  v19 = 0LL;
  String[0] = 0;
  if ( (int)_GetStringValueInHKEY(v8, L"FontStyle", (void **)String) >= 0 )
  {
    std::stod(String);
    if ( v1 == 11.25 )
    {
      *((_DWORD *)this + 10) = 0;
    }
    else if ( v1 == 13.5 )
    {
      *((_DWORD *)this + 10) = 1;
    }
    else if ( v1 == 15.0 )
    {
      *((_DWORD *)this + 10) = 2;
    }
    else if ( v1 == 18.0 )
    {
      *((_DWORD *)this + 10) = 3;
    }
    v15 = 59;
    v9 = std::wstring::rfind(String, &v15);
    if ( v9 != -1 )
    {
      try
      {
        v10 = (char *)std::wstring::substr(String, v21, v9 + 1, 0xFFFFFFFFFFFFFFFFuLL);
        if ( *((_QWORD *)v10 + 3) >= 8uLL )
          v10 = *(char **)v10;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)this + 48,
          v10,
          0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::_Tidy(v21, 1, 0LL);
      }
      catch ( ... )
      {
        v13 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0x777,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
                v11);
        std::wstring::_Tidy((void **)String, 1, 0LL);
        if ( hkey[0] )
          RegCloseKey(hkey[0]);
        if ( hKey )
          RegCloseKey(hKey);
        return v13;
      }
    }
  }
  if ( _GetBoolValueInHKEY(v8, (const WCHAR *)L"ShowSymbolViewActionButton", v12) >= 0 )
    *((_BYTE *)this + 28) = v12[0];
  if ( _GetDWORDValueInHKEY(v8, (const WCHAR *)L"ContextMenuFlags", &v13) >= 0 )
    *((_BYTE *)this + 29) = v13 == *((_DWORD *)this + 4);
  pvParam = 1;
  if ( SystemParametersInfoW(0x1050u, 0, &pvParam, 0) )
    *((_BYTE *)this + 36) = pvParam != 0;
  std::wstring::_Tidy((void **)String, 1, 0LL);
  if ( v8 )
    RegCloseKey(v8);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
