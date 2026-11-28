/*
 * XREFs of ?_SetQWORDValueInSubKey@@YAJPEBG0_K@Z @ 0x180122E34
 * Callers:
 *     ?_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z @ 0x180122AE4 (-_SetDomainTypeFlag@CCHSPinyinIMEData@@AEAAJ_K_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetQWORDValueInSubKey(unsigned __int16 *a1, const unsigned __int16 *a2, __int64 a3)
{
  const unsigned __int16 **Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int v6; // edi
  LSTATUS v7; // eax
  unsigned int v8; // edx
  __int64 v9; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-28h]
  HKEY hKey; // [rsp+80h] [rbp+38h] BYREF
  const unsigned __int16 *TlsValue; // [rsp+88h] [rbp+40h] BYREF
  __int64 Data; // [rsp+90h] [rbp+48h] BYREF
  DWORD v15; // [rsp+98h] [rbp+50h] BYREF

  Data = a3;
  TlsValue = a2;
  hKey = (HKEY)a1;
  Value = (const unsigned __int16 **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v5],
      (const HSTRING__ *)L"DomainType");
  }
  v6 = _CreateSubKey((const WCHAR *)L"Software\\Microsoft\\InputMethod\\Settings\\CHS", &hKey);
  if ( v6 >= 0 )
  {
    v7 = RegSetValueExW(hKey, L"DomainType", 0, 0xBu, (const BYTE *)&Data, 8u);
    v6 = v7;
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    RegCloseKey(hKey);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    LODWORD(lpData) = v6;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v9],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v6;
}
