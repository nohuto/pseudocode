/*
 * XREFs of ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x180115E34
 * Callers:
 *     ?SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x18010E240 (-SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 *     ?SetFloatingIconTime@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x18010E3D4 (-SetFloatingIconTime@CCHSWubiIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ?_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180111CF8 (-_CreateSubKeyForAppContainer@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _SetDWORDValueInSubKeyForAppContainer(unsigned __int16 *a1, const unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // rcx
  const unsigned __int16 **Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // edi
  LSTATUS v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  BYTE *lpData; // [rsp+20h] [rbp-58h]
  HKEY hKey; // [rsp+80h] [rbp+8h] BYREF
  const unsigned __int16 *TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int Data; // [rsp+90h] [rbp+18h] BYREF
  DWORD v16; // [rsp+98h] [rbp+20h] BYREF

  Data = a3;
  TlsValue = a2;
  hKey = (HKEY)a1;
  Value = (const unsigned __int16 **)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x16u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v6],
      (const wchar_t *)L"Floating Icon Time Key");
  }
  v7 = _CreateSubKeyForAppContainer(v3, &hKey);
  if ( v7 >= 0 )
  {
    v8 = RegSetValueExW(hKey, L"Floating Icon Time Key", 0, 4u, (const BYTE *)&Data, 4u);
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    RegCloseKey(hKey);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *(_DWORD *)Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(lpData) = v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v10],
      lpData);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v7;
}
