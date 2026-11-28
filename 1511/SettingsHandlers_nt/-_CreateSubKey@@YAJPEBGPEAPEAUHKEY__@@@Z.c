/*
 * XREFs of ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180111B50
 * Callers:
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x180110988 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x180110B40 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@AEAAJXZ @ 0x1801131A0 (-_Initialize@CCHSPinyinIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@AEAAJXZ @ 0x180113584 (-_Initialize@CCHSWubiIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180113A40 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x180113D40 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180113F00 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180114250 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180115AE4 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180115C94 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CreateSubKey(const unsigned __int16 *a1, PHKEY phkResult)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  LSTATUS Key; // eax
  unsigned int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  DWORD dwOptions[2]; // [rsp+20h] [rbp-58h]
  DWORD v13; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v6],
      a1);
  }
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, (LPCWSTR)a1, 0, 0LL, 0, 3u, 0LL, phkResult, 0LL);
  v8 = Key;
  if ( Key > 0 )
    v8 = (unsigned __int16)Key | 0x80070000;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    dwOptions[0] = v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v10],
      *(_QWORD *)dwOptions);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v8;
}
