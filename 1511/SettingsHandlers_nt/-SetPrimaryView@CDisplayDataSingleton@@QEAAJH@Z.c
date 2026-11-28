/*
 * XREFs of ?SetPrimaryView@CDisplayDataSingleton@@QEAAJH@Z @ 0x1800C666C
 * Callers:
 *     ?SetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C70A0 (-SetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayDataSingleton::SetPrimaryView(CDisplayDataSingleton *this, unsigned int a2)
{
  CDisplayDataSingleton **Value; // rdi
  void *v4; // r8
  PVOID *v5; // r10
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-40h]
  CDisplayDataSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v15; // [rsp+80h] [rbp+18h] BYREF
  CDisplayDataSingleton **v16; // [rsp+88h] [rbp+20h]

  TlsValue = this;
  Value = (CDisplayDataSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  v4 = &g_DisplayDataSingleton;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Cu,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v7],
      &g_DisplayDataSingleton,
      v13,
      -2LL);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = -2147467259;
  if ( qword_1803A1BC8 )
  {
    v8 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, void *))(*(_QWORD *)qword_1803A1BC8 + 96LL))(
           qword_1803A1BC8,
           a2,
           v4);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = (unsigned int)(5 * *(_DWORD *)Value);
    if ( (unsigned int)v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479 - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x3Du,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v10],
      &g_DisplayDataSingleton,
      v12);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
