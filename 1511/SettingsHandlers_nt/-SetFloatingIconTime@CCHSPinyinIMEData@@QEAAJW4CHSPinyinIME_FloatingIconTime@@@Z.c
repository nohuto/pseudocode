/*
 * XREFs of ?SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x18010E240
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ @ 0x18010C9DC (-RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ.c)
 *     ?SetSelectedIndex@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x1801452B0 (-SetSelectedIndex@CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x180115E34 (-_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::SetFloatingIconTime(__int64 a1, unsigned int a2)
{
  const unsigned __int16 *v4; // rdx
  int *Value; // rbx
  PVOID *v6; // rcx
  unsigned int v7; // edx
  int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // r14
  int v12; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int *v15; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v7],
        a1);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = 0;
  if ( a2 != *(_DWORD *)(a1 + 20) )
  {
    if ( !a2 || a2 == 1000 || a2 == 3000 )
    {
      v8 = _SetDWORDValueInSubKeyForAppContainer((const unsigned __int16 *)v6, v4, a2);
      if ( v8 >= 0 )
        *(_DWORD *)(a1 + 20) = a2;
      v6 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v8 = -2147418113;
    }
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x4Du,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v10],
      a1,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v8;
}
