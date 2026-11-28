/*
 * XREFs of ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180112880
 * Callers:
 *     ?_Initialize@CCHSPinyinIMEData@@AEAAJXZ @ 0x1801131A0 (-_Initialize@CCHSPinyinIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180113F00 (-_Initialize@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180114250 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801126C8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetBoolValueInSubKey(LPCWSTR lpSubKey, const unsigned __int16 *a2, bool *a3)
{
  HKEY Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  LSTATUS v9; // eax
  signed int BoolValueInHKEY; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  PHKEY phkResult; // [rsp+20h] [rbp-48h]
  int TlsValue; // [rsp+30h] [rbp-38h] BYREF
  HKEY hKey[3]; // [rsp+38h] [rbp-30h] BYREF
  DWORD v17; // [rsp+88h] [rbp+20h] BYREF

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
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v8],
      a2);
  }
  v9 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, hKey);
  BoolValueInHKEY = v9;
  if ( v9 > 0 )
    BoolValueInHKEY = (unsigned __int16)v9 | 0x80070000;
  if ( BoolValueInHKEY >= 0 )
  {
    BoolValueInHKEY = _GetBoolValueInHKEY(hKey[0], a2, a3);
    RegCloseKey(hKey[0]);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(phkResult) = BoolValueInHKEY;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v12],
      phkResult);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)BoolValueInHKEY;
}
