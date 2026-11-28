/*
 * XREFs of ?IsStereoAvailable@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C05DC
 * Callers:
 *     ?get_IsApplicable@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C70F0 (-get_IsApplicable@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CDisplayDataSingleton::IsStereoAvailable(CDisplayDataSingleton *this)
{
  CDisplayDataSingleton **Value; // rbx
  unsigned __int8 v2; // di
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int v5; // eax
  unsigned int v6; // edx
  __int64 v7; // rsi
  int v9; // [rsp+28h] [rbp-40h]
  CDisplayDataSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  CDisplayDataSingleton **v12; // [rsp+80h] [rbp+18h]

  TlsValue = this;
  Value = (CDisplayDataSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  v2 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_DisplayDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v4],
        &g_DisplayDataSingleton);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !qword_18044DA78
    || (v5 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_18044DA78 + 352LL))(qword_18044DA78),
        v3 = (PVOID *)WPP_GLOBAL_Control,
        !v5) )
  {
    v2 = 0;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v2;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x2Fu,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v7],
      &g_DisplayDataSingleton,
      v9,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return v2;
}
