/*
 * XREFs of ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801345A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121BEC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B5C (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801332CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x1801333A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 */

__int64 __fastcall CCHSWubiIMEData::_Initialize(CCHSWubiIMEData *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  HKEY v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  unsigned int v7; // [rsp+30h] [rbp+10h] BYREF
  HKEY v8; // [rsp+38h] [rbp+18h] BYREF

  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 18) = 16843008;
  *((_DWORD *)this + 19) = 16843009;
  *((_BYTE *)this + 92) = 1;
  *((_WORD *)this + 40) = 1;
  CCHSIMEDataBase::_Initialize(this);
  v8 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &v8,
    0LL);
  v2 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = v8;
    if ( _GetBoolValueInHKEY(v8, (const WCHAR *)L"Wubi Single Char Candidate", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 72) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Candidate Encoding", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 73) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Beep Enable", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 74) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Enable Wubi EUDP", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 92) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Wubi Auto-finalize Enable", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 76) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"Enable Wubi Intelligent Punctuation Adjustment", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 77) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"PinyinMixEnable", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 75) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiCandidateEncodingForMix", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 78) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiAutoFinalizeForMixEnable", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 79) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiCodingForPinyinCandEnabled", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 80) = v7;
    if ( _GetBoolValueInHKEY(v4, (const WCHAR *)L"WubiAutoFinalizeAt5thKeyEnable", (bool *)&v7) >= 0 )
      *((_BYTE *)this + 81) = v7;
    if ( _GetDWORDValueInHKEY(v4, (const WCHAR *)L"WubiEnterKeyAction", &v7) >= 0 )
    {
      if ( v7 )
      {
        if ( v7 == 1 )
          *((_DWORD *)this + 21) = 1;
      }
      else
      {
        *((_DWORD *)this + 21) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v4, (const WCHAR *)L"WubiEnterKeyActionForMix", &v7) >= 0 )
    {
      if ( v7 )
      {
        if ( v7 == 1 )
          *((_DWORD *)this + 22) = 1;
      }
      else
      {
        *((_DWORD *)this + 22) = 0;
      }
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1303,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v2);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v8);
  return v3;
}
