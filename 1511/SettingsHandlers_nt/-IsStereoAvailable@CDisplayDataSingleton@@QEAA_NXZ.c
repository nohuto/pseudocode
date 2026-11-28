/*
 * XREFs of ?IsStereoAvailable@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3E80
 * Callers:
 *     ?get_IsApplicable@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB820 (-get_IsApplicable@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall CDisplayDataSingleton::IsStereoAvailable(CDisplayDataSingleton *this)
{
  __int64 v1; // rdx
  CDisplayDataSingleton **Value; // rdi
  unsigned __int8 v3; // si
  const char *v4; // r8
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // r14
  int v11; // [rsp+28h] [rbp-40h]
  CDisplayDataSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v13; // [rsp+78h] [rbp+10h] BYREF
  CDisplayDataSingleton **v14; // [rsp+80h] [rbp+18h]

  TlsValue = this;
  Value = (CDisplayDataSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  v3 = 1;
  if ( Value )
    ++*(_DWORD *)Value;
  v4 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_DisplayDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x40u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v6],
        &g_DisplayDataSingleton);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !qword_1803A1BC8
    || (v7 = (*(__int64 (__fastcall **)(struct CDisplayData *, __int64, const char *))(*(_QWORD *)qword_1803A1BC8 + 352LL))(
               qword_1803A1BC8,
               v1,
               v4),
        v5 = (PVOID *)WPP_GLOBAL_Control,
        !v7) )
  {
    v3 = 0;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v8 = 5 * *(_DWORD *)Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v3;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x41u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v9],
      &g_DisplayDataSingleton,
      v11,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v3;
}
