/*
 * XREFs of ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z @ 0x1800F3438 (-GetUserAcceptedPrivacyPolicy@Settings@SpeechPlatform@@YAJPEA_N0@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18011E61C (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18011E7D4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18011E990 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z @ 0x18011EBD0 (-_GetQWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_K@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::_Initialize(CCHSPinyinIMEData *this)
{
  int *Value; // rdi
  bool v3; // si
  unsigned int v4; // ecx
  int v5; // r14d
  const unsigned __int16 *v6; // rdx
  int v7; // ecx
  bool *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // r15
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14[4]; // [rsp+40h] [rbp-20h] BYREF
  bool v15; // [rsp+A0h] [rbp+40h] BYREF
  char v16; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+50h] BYREF
  DWORD v18; // [rsp+B8h] [rbp+58h] BYREF

  v14[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = (unsigned __int64)Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Eu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x9Eu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v4],
        this);
  }
  CCHSIMEDataBase::_Initialize(this);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 16777473;
  *((_DWORD *)this + 16) = 967;
  *((_QWORD *)this + 9) = 22LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 257;
  *((_DWORD *)this + 25) = 16842752;
  *((_BYTE *)this + 104) = 1;
  v16 = 0;
  v5 = _CreateSubKey((const WCHAR *)L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v5 >= 0 )
  {
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Double Pinyin", &v15) >= 0 )
      *((_DWORD *)this + 14) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Auto Correction", &v15) >= 0 )
      *((_BYTE *)this + 60) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Expand Double Pinyin", &v15) >= 0 )
      *((_BYTE *)this + 61) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Fuzzy Input", &v15) >= 0 )
      *((_BYTE *)this + 62) = v15;
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Fuzzy Pair Setting", &v17) >= 0 )
      *((_DWORD *)this + 16) = v17;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"EnableDomainType", &v15) >= 0 )
      *((_BYTE *)this + 63) = v15;
    if ( (int)_GetQWORDValueInHKEY(hKey, v6, v14) >= 0 )
      *((_QWORD *)this + 9) = v14[0];
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Default Mode", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
          *((_DWORD *)this + 20) = 1;
      }
      else
      {
        *((_DWORD *)this + 20) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"English Switch Key", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
        {
          *((_DWORD *)this + 21) = 1;
        }
        else if ( v17 == 2 )
        {
          *((_DWORD *)this + 21) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 21) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Floating Icon Time Key", &v17) >= 0 )
    {
      v7 = 1000;
      if ( v17 == 1000 || (v7 = 3000, v17 == 3000) )
      {
        *((_DWORD *)this + 22) = v7;
      }
      else if ( !v17 )
      {
        *((_DWORD *)this + 22) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Output CharSet", &v17) >= 0 )
    {
      if ( v17 )
      {
        if ( v17 == 1 )
          *((_DWORD *)this + 23) = 1;
      }
      else
      {
        *((_DWORD *)this + 23) = 0;
      }
    }
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Dynamic Candidate Ranking", &v15) >= 0 )
      *((_BYTE *)this + 96) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable self-learning", &v15) >= 0 )
      *((_BYTE *)this + 97) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Dynamic Candidate Ranking Backup", &v15) >= 0 )
      *((_BYTE *)this + 103) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable self-learning Backup", &v15) >= 0 )
      *((_BYTE *)this + 102) = v15;
    if ( (int)SpeechPlatform::Settings::GetUserAcceptedPrivacyPolicy((SpeechPlatform::Settings *)&v16, (bool *)&v17, v8) >= 0 )
      *((_BYTE *)this + 101) = v16;
    if ( (int)_GetBoolValueInSubKey(
                L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                (const WCHAR *)L"Enable Cloud Candidate",
                &v15) >= 0 )
    {
      *((_BYTE *)this + 99) = 1;
      *((_BYTE *)this + 100) = v15;
    }
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable EUDP", &v15) >= 0 )
      *((_BYTE *)this + 104) = v15;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Enable Cloud Candidate", &v15) >= 0 )
      v3 = v15;
    *((_BYTE *)this + 98) = v3;
    RegCloseKey(hKey);
    v5 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x9Fu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v10],
      this,
      v5);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)v5;
}
