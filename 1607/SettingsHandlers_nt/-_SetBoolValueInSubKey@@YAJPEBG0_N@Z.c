/*
 * XREFs of ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180122340
 * Callers:
 *     ?SetAssociatedPhraseEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180115BA4 (-SetAssociatedPhraseEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180115D38 (-SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetBeepFeedbackEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180115EC0 (-SetBeepFeedbackEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180116BB0 (-SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDomainTypeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801173F0 (-SetDomainTypeEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801177F4 (-SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011797C (-SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801181D4 (-SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetExtendedHanjaEnabled@CKoreanIMEData@@QEAAJ_N@Z @ 0x180119384 (-SetExtendedHanjaEnabled@CKoreanIMEData@@QEAAJ_N@Z.c)
 *     ?SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801198A0 (-SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z @ 0x180119B64 (-SetHKSCSEnabled@CCHTIMEDataBase@@QEAAJ_N@Z.c)
 *     ?SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180119FCC (-SetInvalidCodeWarningEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetPermanentCloudSuggestionEnabled@CJapaneseIMEData@@QEAAJ_N@Z @ 0x18011AC88 (-SetPermanentCloudSuggestionEnabled@CJapaneseIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18011AE20 (-SetPinyinMixEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x18011B13C (-SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z.c)
 *     ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B3BC (-SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18011B544 (-SetRemainingCodeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B6CC (-SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18011B854 (-SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18011B9DC (-SetSingleCharacterInputModeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 *     ?SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18011BEF0 (-SetWubiAutoFinalizeEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetBoolValueInSubKey(const WCHAR *a1, const WCHAR *a2, unsigned __int8 a3)
{
  HKEY Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  int SubKey; // edi
  LSTATUS v10; // eax
  unsigned int v11; // edx
  __int64 v12; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-40h]
  BYTE Data[8]; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  HKEY hKey[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD v18; // [rsp+A8h] [rbp+48h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v8],
      (const HSTRING__ *)a2);
  }
  SubKey = _CreateSubKey(a1, hKey);
  if ( SubKey >= 0 )
  {
    *(_DWORD *)Data = a3;
    v10 = RegSetValueExW(hKey[0], a2, 0, 4u, Data, 4u);
    SubKey = v10;
    if ( v10 > 0 )
      SubKey = (unsigned __int16)v10 | 0x80070000;
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(lpData) = SubKey;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v12],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return (unsigned int)SubKey;
}
