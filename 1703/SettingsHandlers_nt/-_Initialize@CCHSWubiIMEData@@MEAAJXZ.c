/*
 * XREFs of ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801093C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801035E4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BetterMixedWubiPinyin@@@wil@@CAX_NW4.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107334 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107B80 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180107C60 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180108350 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCHSWubiIMEData::_Initialize(CCHSWubiIMEData *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // esi
  HKEY v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  bool v15; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF

  *((_WORD *)this + 36) = 256;
  *((_BYTE *)this + 74) = 1;
  *((_WORD *)this + 38) = 257;
  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService((__int64)this, a2, a3);
  *((_BYTE *)this + 75) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_BYTE *)this + 96) = 1;
  wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService(v5, v4, v6);
  *((_DWORD *)this + 21) = 65793;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  CCHSIMEDataBase::_Initialize(this);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v7 = _CreateSubKeyForAppContainer(L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  v8 = v7;
  v9 = hKey;
  if ( v7 >= 0 )
  {
    if ( _GetBoolValueInHKEY(hKey, (const WCHAR *)L"Wubi Single Char Candidate", &v15) >= 0 )
      *((_BYTE *)this + 72) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Wubi Candidate Encoding", &v15) >= 0 )
      *((_BYTE *)this + 73) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Wubi Beep Enable", &v15) >= 0 )
      *((_BYTE *)this + 74) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Wubi EUDP", &v15) >= 0 )
      *((_BYTE *)this + 96) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Wubi Auto-finalize Enable", &v15) >= 0 )
      *((_BYTE *)this + 76) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"Enable Wubi Intelligent Punctuation Adjustment", &v15) >= 0 )
      *((_BYTE *)this + 77) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"PinyinMixEnable", &v15) >= 0 )
      *((_BYTE *)this + 75) = v15;
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"PinyinMixOrder", &v16) >= 0 )
    {
      if ( v16 )
      {
        if ( v16 == 1 )
          *((_DWORD *)this + 20) = 1;
      }
      else
      {
        *((_DWORD *)this + 20) = 0;
      }
    }
    wil::Feature<__WilFeatureTraits_Feature_BetterMixedWubiPinyin>::ReportUsageToService(v11, v10, v12);
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"WubiCandidateEncodingForMix", &v15) >= 0 )
      *((_BYTE *)this + 84) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"WubiAutoFinalizeForMixEnable", &v15) >= 0 )
      *((_BYTE *)this + 85) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"WubiCodingForPinyinCandEnabled", &v15) >= 0 )
      *((_BYTE *)this + 86) = v15;
    if ( _GetBoolValueInHKEY(v9, (const WCHAR *)L"WubiAutoFinalizeAt5thKeyEnable", &v15) >= 0 )
      *((_BYTE *)this + 87) = v15;
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"WubiEnterKeyAction", &v16) >= 0 )
    {
      if ( v16 )
      {
        if ( v16 == 1 )
          *((_DWORD *)this + 22) = 1;
      }
      else
      {
        *((_DWORD *)this + 22) = 0;
      }
    }
    if ( _GetDWORDValueInHKEY(v9, (const WCHAR *)L"WubiEnterKeyActionForMix", &v16) >= 0 )
    {
      if ( v16 )
      {
        if ( v16 == 1 )
          *((_DWORD *)this + 23) = 1;
      }
      else
      {
        *((_DWORD *)this + 23) = 0;
      }
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x1412,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)v7);
  }
  if ( v9 )
    RegCloseKey(v9);
  return v8;
}
