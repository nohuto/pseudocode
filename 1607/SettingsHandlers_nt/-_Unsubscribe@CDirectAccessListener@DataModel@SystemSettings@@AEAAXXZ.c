/*
 * XREFs of ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AD084
 * Callers:
 *     ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800AA5A0 (-OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z @ 0x1800AB910 (-_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  void *v5; // rdx
  unsigned int v6; // edx
  DWORD v7; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v9; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v9 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v5 = (void *)*((_QWORD *)this + 38);
  if ( v5 )
  {
    NcaStatusEventUnsubscribe(*((void **)this + 37), v5);
    *((_QWORD *)this + 38) = 0LL;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x2Au,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0x2Au,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v6],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
