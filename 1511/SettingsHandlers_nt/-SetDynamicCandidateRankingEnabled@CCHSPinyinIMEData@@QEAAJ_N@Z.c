/*
 * XREFs of ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010DF28
 * Callers:
 *     ?RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ @ 0x18010C9DC (-RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ.c)
 *     ?GetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180143430 (-GetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180145490 (-SetValue@CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x180115AE4 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(CCHSPinyinIMEData *this, char a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  int *v14; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v6],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( a2 != *((_BYTE *)this + 28) )
  {
    v7 = _SetBoolValueInSubKey(
           L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
           L"Enable Dynamic Candidate Ranking",
           a2);
    if ( v7 >= 0 )
      *((_BYTE *)this + 28) = a2;
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x51u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v7;
}
