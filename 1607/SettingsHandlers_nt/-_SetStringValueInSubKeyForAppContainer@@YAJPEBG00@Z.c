/*
 * XREFs of ?_SetStringValueInSubKeyForAppContainer@@YAJPEBG00@Z @ 0x180122FDC
 * Callers:
 *     ?_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z @ 0x1801226B4 (-_SetCandidateWindowFontStyle@CCHSIMEDataBase@@AEAAJW4CandidateWindowFontSize@@PEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011DAE0 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetStringValueInSubKeyForAppContainer(const WCHAR *a1, const unsigned __int16 *a2, const BYTE *a3)
{
  const unsigned __int16 **Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int SubKeyForAppContainer; // edi
  __int64 v9; // rax
  LSTATUS v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-58h]
  HKEY hKey[9]; // [rsp+30h] [rbp-48h] BYREF
  const unsigned __int16 *TlsValue; // [rsp+88h] [rbp+10h] BYREF
  DWORD v17; // [rsp+98h] [rbp+20h] BYREF

  TlsValue = a2;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (const unsigned __int16 **)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = (HKEY)Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Eu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      (const HSTRING__ *)L"FontStyle");
  }
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(a1, hKey);
  if ( SubKeyForAppContainer >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_WORD *)&a3[2 * v9] );
    v10 = RegSetValueExW(hKey[0], L"FontStyle", 0, 1u, a3, 2 * v9);
    SubKeyForAppContainer = v10;
    if ( v10 > 0 )
      SubKeyForAppContainer = (unsigned __int16)v10 | 0x80070000;
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(lpData) = SubKeyForAppContainer;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Fu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v12],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)SubKeyForAppContainer;
}
