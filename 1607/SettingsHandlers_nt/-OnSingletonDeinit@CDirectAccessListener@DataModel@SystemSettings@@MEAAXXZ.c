/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800AA5A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800AD084 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  void *v4; // rdx
  void *v5; // rcx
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
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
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
        0x1Bu,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v3],
        this);
  }
  SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
  v4 = (void *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    NcaNetworkClose(*((void **)this + 36), v4);
    *((_QWORD *)this + 37) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 36);
  if ( v5 )
  {
    NcaEngineClose(v5);
    *((_QWORD *)this + 36) = 0LL;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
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
        0x1Cu,
        &WPP_759f311162cf36ec5e3b0a91666de848_Traceguids,
        &asc_180391470[479LL - v6],
        this);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
