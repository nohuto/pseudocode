/*
 * XREFs of ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x18011E61C
 * Callers:
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18011E7D4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x18011F970 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x18011FDD0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180120300 (-_Initialize@CCHTIMEDataBase@@MEAAJXZ.c)
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x1801205D0 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 *     ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180120A60 (-_Initialize@CKoreanIMEData@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetBoolValueInHKEY(HKEY hkey, const WCHAR *a2, bool *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  LSTATUS ValueW; // eax
  signed int v10; // edi
  unsigned int v11; // edx
  __int64 v12; // rsi
  LPDWORD pdwType; // [rsp+20h] [rbp-40h]
  DWORD v15; // [rsp+40h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-1Ch] BYREF
  int TlsValue; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  int *v19; // [rsp+58h] [rbp-8h]
  int pvData; // [rsp+98h] [rbp+38h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v8],
      (const HSTRING__ *)a2);
  }
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(hkey, 0LL, a2, 0x10u, 0LL, &pvData, &pcbData);
  v10 = ValueW;
  if ( ValueW > 0 )
    v10 = (unsigned __int16)ValueW | 0x80070000;
  if ( v10 >= 0 )
    *a3 = pvData != 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(pdwType) = v10;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v12],
      pdwType);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v10;
}
