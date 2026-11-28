/*
 * XREFs of ?SetCandidateWindowCandidatesCount@CCHSIMEDataBase@@QEAAJW4CHSIME_CandidateWindowCandidatesCount@@@Z @ 0x1801161F4
 * Callers:
 *     ?RestoreDefault@CCHSIMEDataBase@@UEAAJXZ @ 0x180115610 (-RestoreDefault@CCHSIMEDataBase@@UEAAJXZ.c)
 *     ?SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18016AD50 (-SetSelectedIndex@CCHSWubiIME_CandidateWindowCandidatesCount@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_SetBoolValueInSubKeyForAppContainer@@YAJPEBG0_N@Z @ 0x1801224F0 (-_SetBoolValueInSubKeyForAppContainer@@YAJPEBG0_N@Z.c)
 *     ?_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z @ 0x180122934 (-_SetDWORDValueInSubKeyForAppContainer@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSIMEDataBase::SetCandidateWindowCandidatesCount(__int64 a1, int a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // edi
  const unsigned __int16 *v8; // rcx
  unsigned int v9; // r8d
  unsigned int v10; // edx
  __int64 v11; // r14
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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Cu,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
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
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v6],
        a1);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( a2 != *(_DWORD *)(a1 + 20) )
  {
    v8 = *(const unsigned __int16 **)(a1 + 8);
    if ( a2 )
    {
      v7 = _SetBoolValueInSubKeyForAppContainer(v8, L"EnableFixedCandidateCountMode", 1);
      if ( v7 >= 0 )
      {
        v9 = a2 + 2;
LABEL_17:
        v7 = _SetDWORDValueInSubKeyForAppContainer(*(const unsigned __int16 **)(a1 + 8), L"MaxCandidates", v9);
        if ( v7 >= 0 )
          *(_DWORD *)(a1 + 20) = a2;
      }
    }
    else
    {
      v7 = _SetBoolValueInSubKeyForAppContainer(v8, L"EnableFixedCandidateCountMode", 0);
      if ( v7 >= 0 )
      {
        v9 = 9;
        goto LABEL_17;
      }
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x4Du,
      &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
      &asc_180346F20[v11],
      a1,
      v7,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)v7;
}
