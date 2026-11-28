/*
 * XREFs of ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x180122794
 * Callers:
 *     ?SetCJKUIExtension@CCHTIMEDataBase@@QEAAJW4CHTIME_CJKUIExtension@@@Z @ 0x180116054 (-SetCJKUIExtension@CCHTIMEDataBase@@QEAAJW4CHTIME_CJKUIExtension@@@Z.c)
 *     ?SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z @ 0x1801169D8 (-SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z.c)
 *     ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x180116F04 (-SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z.c)
 *     ?SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z @ 0x1801170A4 (-SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z.c)
 *     ?SetDefaultMode@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z @ 0x180117238 (-SetDefaultMode@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z.c)
 *     ?SetHardwareKeyboardType@CKoreanIMEData@@QEAAJW4KoreanIME_HardwareKeyboardType@@@Z @ 0x180119CF8 (-SetHardwareKeyboardType@CKoreanIMEData@@QEAAJW4KoreanIME_HardwareKeyboardType@@@Z.c)
 *     ?SetModeChangeKey@CCHTIMEDataBase@@QEAAJW4CHTIME_ModeChangeKey@@@Z @ 0x18011A8AC (-SetModeChangeKey@CCHTIMEDataBase@@QEAAJW4CHTIME_ModeChangeKey@@@Z.c)
 *     ?SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z @ 0x18011AA60 (-SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z.c)
 *     ?SetPinyinMixOrder@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_PinyinMixOrder@@@Z @ 0x18011AFA8 (-SetPinyinMixOrder@CCHSWubiIMEData@@QEAAJW4CHSWubiIME_PinyinMixOrder@@@Z.c)
 *     ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x180122C88 (-_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetDWORDValueInSubKey(const WCHAR *a1, const WCHAR *a2, int a3)
{
  HKEY Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  int SubKey; // edi
  LSTATUS v9; // eax
  unsigned int v10; // edx
  __int64 v11; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-30h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-18h] BYREF
  int Data; // [rsp+90h] [rbp+40h] BYREF
  DWORD v17; // [rsp+98h] [rbp+48h] BYREF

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
      0x16u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v7],
      (const HSTRING__ *)a2);
  }
  SubKey = _CreateSubKey(a1, hKey);
  if ( SubKey >= 0 )
  {
    v9 = RegSetValueExW(hKey[0], a2, 0, 4u, (const BYTE *)&Data, 4u);
    SubKey = v9;
    if ( v9 > 0 )
      SubKey = (unsigned __int16)v9 | 0x80070000;
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *(_DWORD *)Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(lpData) = SubKey;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v11],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)SubKey;
}
