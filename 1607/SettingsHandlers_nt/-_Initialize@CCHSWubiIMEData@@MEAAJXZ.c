/*
 * XREFs of ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18011FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18011E61C (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18011E990 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSWubiIMEData::_Initialize(CCHSWubiIMEData *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // esi
  int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // r14
  unsigned int v9; // [rsp+70h] [rbp+30h] BYREF
  DWORD v10; // [rsp+78h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xB6u,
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
        0xB6u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v3],
        this);
  }
  CCHSIMEDataBase::_Initialize(this);
  *((_DWORD *)this + 14) = 16843008;
  *((_BYTE *)this + 60) = 1;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  v4 = _CreateSubKey((const WCHAR *)L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v4 >= 0 )
  {
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Wubi Single Char Candidate", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 56) = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Wubi Candidate Encoding", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 57) = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Wubi Beep Enable", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 58) = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"Wubi Auto-finalize Enable", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 60) = v9;
    if ( (int)_GetBoolValueInHKEY(hKey, (const WCHAR *)L"PinyinMixEnable", (bool *)&v9) >= 0 )
      *((_BYTE *)this + 59) = v9;
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Floating Icon Time Key", &v9) >= 0 )
    {
      v5 = 1000;
      if ( v9 == 1000 || (v5 = 3000, v9 == 3000) )
      {
        *((_DWORD *)this + 16) = v5;
      }
      else if ( !v9 )
      {
        *((_DWORD *)this + 16) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"Default Mode", &v9) >= 0 )
    {
      if ( v9 )
      {
        if ( v9 == 1 )
          *((_DWORD *)this + 17) = 1;
      }
      else
      {
        *((_DWORD *)this + 17) = 0;
      }
    }
    if ( (int)_GetDWORDValueInHKEY(hKey, (const WCHAR *)L"PinyinMixOrder", &v9) >= 0 )
    {
      if ( v9 )
      {
        if ( v9 == 1 )
          *((_DWORD *)this + 18) = 1;
      }
      else
      {
        *((_DWORD *)this + 18) = 0;
      }
    }
    RegCloseKey(hKey);
    v4 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xB7u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      this,
      v4,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return (unsigned int)v4;
}
