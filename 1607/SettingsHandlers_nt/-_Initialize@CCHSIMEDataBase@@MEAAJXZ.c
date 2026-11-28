/*
 * XREFs of ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18011FDD0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BB1C4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D1AE8 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18011E61C (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18011E990 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011EDC4 (-_GetStringValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18012366C (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?stod@std@@YANAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_K@Z @ 0x180123990 (-stod@std@@YANAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@PEA_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180123A08 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCHSIMEDataBase::_Initialize(CCHSIMEDataBase *this)
{
  double v1; // xmm0_8
  HKEY *v3; // rax
  int SubKey; // eax
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v8; // rdx
  int StringValueInHKEY; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rax
  const char *v13; // r9
  bool v14; // [rsp+20h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-90h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-88h] BYREF
  __int16 v17; // [rsp+38h] [rbp-80h] BYREF
  int pvParam; // [rsp+40h] [rbp-78h] BYREF
  __int64 v19; // [rsp+48h] [rbp-70h]
  wchar_t String[8]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+60h] [rbp-58h]
  __int64 v22; // [rsp+68h] [rbp-50h]
  _QWORD v23[4]; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = -2LL;
  *((_DWORD *)this + 5) = 5;
  *((_DWORD *)this + 7) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (__int64)this + 32,
    (char *)L"Microsoft YaHei UI",
    0xFFFFFFFFFFFFFFFFuLL);
  wil::details::ReportUsageToService(
    0x5CFBA4u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowSymbolView>::GetFeaturePropertyCache'::`2'::data,
    2u);
  *((_BYTE *)this + 24) = 1;
  wil::details::ReportUsageToService(
    0x659A61u,
    &`wil::Feature<__WilFeatureTraits_Feature_CandidateWindowContextMenu>::GetFeaturePropertyCache'::`2'::data,
    2u);
  *(_WORD *)((char *)this + 25) = 257;
  pvParam = 1;
  if ( SystemParametersInfoW(0x1050u, 0, &pvParam, 0) )
    *((_BYTE *)this + 26) = pvParam != 0;
  hKey = 0LL;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  SubKey = _CreateSubKey(*((const WCHAR **)this + 1), v3);
  v5 = SubKey;
  if ( SubKey < 0 )
  {
    v6 = 1612LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)SubKey);
LABEL_6:
    if ( hKey )
      RegCloseKey(hKey);
    return v5;
  }
  SubKey = _GetBoolValueInHKEY(hKey, (const WCHAR *)L"EnableFixedCandidateCountMode", &v14);
  v5 = SubKey;
  if ( SubKey < 0 )
  {
    v6 = 1613LL;
    goto LABEL_5;
  }
  if ( v14 )
  {
    SubKey = _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"MaxCandidates", &v16);
    v5 = SubKey;
    if ( SubKey < 0 )
    {
      v6 = 1617LL;
      goto LABEL_5;
    }
    if ( v16 - 3 > 6 )
      *((_DWORD *)this + 5) = 5;
    else
      *((_DWORD *)this + 5) = v16 - 2;
  }
  else
  {
    *((_DWORD *)this + 5) = 0;
  }
  v22 = 7LL;
  v21 = 0LL;
  String[0] = 0;
  StringValueInHKEY = _GetStringValueInHKEY(hKey, v8, String);
  v5 = StringValueInHKEY;
  if ( StringValueInHKEY < 0 )
  {
    v10 = 1633LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)StringValueInHKEY);
    std::wstring::_Tidy(String, 1, 0LL);
    goto LABEL_6;
  }
  std::stod(String);
  if ( v1 == 11.25 )
  {
    *((_DWORD *)this + 7) = 0;
  }
  else if ( v1 == 13.5 )
  {
    *((_DWORD *)this + 7) = 1;
  }
  else if ( v1 == 15.0 )
  {
    *((_DWORD *)this + 7) = 2;
  }
  else if ( v1 == 18.0 )
  {
    *((_DWORD *)this + 7) = 3;
  }
  v17 = 59;
  v11 = std::wstring::rfind(String, &v17);
  if ( v11 != -1 )
  {
    try
    {
      v12 = std::wstring::substr(String, v23, v11 + 1, -1LL);
      if ( *(_QWORD *)(v12 + 24) >= 8uLL )
        v12 = *(_QWORD *)v12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)this + 32,
        (char *)v12,
        0xFFFFFFFFFFFFFFFFuLL);
      std::wstring::_Tidy(v23, 1, 0LL);
    }
    catch ( ... )
    {
      v16 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x681,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
              v13);
      std::wstring::_Tidy(String, 1, 0LL);
      if ( hKey )
        RegCloseKey(hKey);
      return v16;
    }
  }
  StringValueInHKEY = _GetBoolValueInHKEY(hKey, (const WCHAR *)L"ShowSymbolViewActionButton", &v14);
  v5 = StringValueInHKEY;
  if ( StringValueInHKEY < 0 )
  {
    v10 = 1668LL;
    goto LABEL_20;
  }
  *((_BYTE *)this + 24) = v14;
  StringValueInHKEY = _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"ContextMenuFlags", &v16);
  v5 = StringValueInHKEY;
  if ( StringValueInHKEY < 0 )
  {
    v10 = 1671LL;
    goto LABEL_20;
  }
  *((_BYTE *)this + 25) = v16 == 23;
  std::wstring::_Tidy(String, 1, 0LL);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
