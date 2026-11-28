/*
 * XREFs of ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938
 * Callers:
 *     ?_CommitChanges@CJapaneseIMEData@@AEAAJXZ @ 0x18011C610 (-_CommitChanges@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z @ 0x18011C7C8 (-_CommitChanges@CKoreanIMEData@@AEAAJ_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18011FDD0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180120300 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x1801205D0 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18012078C (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180120A60 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180122340 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180122794 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 *     ?_SetQWORDValueInSubKey@@YAJPEBG0_K@Z @ 0x180122E34 (-_SetQWORDValueInSubKey@@YAJPEBG0_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _CreateSubKey(const WCHAR *a1, PHKEY phkResult)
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
      0x14u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v6],
      (const HSTRING__ *)a1);
  }
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, a1, 0, 0LL, 0, 3u, 0LL, phkResult, 0LL);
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
      0x15u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v10],
      *(_QWORD *)dwOptions);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v8;
}
