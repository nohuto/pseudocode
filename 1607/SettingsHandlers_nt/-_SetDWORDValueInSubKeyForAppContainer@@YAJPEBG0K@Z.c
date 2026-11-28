/*
 * XREFs of ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x180122934
 * Callers:
 *     ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x1801161F4 (-SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount.c)
 *     ?SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z @ 0x1801163AC (-SetCandidateWindowContextMenuEnabled@CCHSIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x180119514 (-SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 *     ?SetFloatingIconTime@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x1801196B8 (-SetFloatingIconTime@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011DAE0 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetDWORDValueInSubKeyForAppContainer(const WCHAR *a1, const WCHAR *a2, int a3)
{
  HKEY Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int SubKeyForAppContainer; // edi
  LSTATUS v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-58h]
  int TlsValue; // [rsp+30h] [rbp-48h] BYREF
  HKEY hKey[8]; // [rsp+38h] [rbp-40h] BYREF
  int Data; // [rsp+90h] [rbp+18h] BYREF
  DWORD v17; // [rsp+98h] [rbp+20h] BYREF

  Data = a3;
  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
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
      0x1Cu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      (const HSTRING__ *)a2);
  }
  SubKeyForAppContainer = _CreateSubKeyForAppContainer(a1, hKey);
  if ( SubKeyForAppContainer >= 0 )
  {
    v9 = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u);
    SubKeyForAppContainer = v9;
    if ( v9 > 0 )
      SubKeyForAppContainer = (unsigned __int16)v9 | 0x80070000;
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(lpData) = SubKeyForAppContainer;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v11],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)SubKeyForAppContainer;
}
