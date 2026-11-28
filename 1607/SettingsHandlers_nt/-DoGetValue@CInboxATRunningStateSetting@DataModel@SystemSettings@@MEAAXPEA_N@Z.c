/*
 * XREFs of ?DoGetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x18006BA90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z @ 0x18006CE44 (-_RetrieveInboxATRunningState@CInBoxATStateWatcher@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::DoGetValue(
        SystemSettings::DataModel::CInboxATRunningStateSetting *this,
        bool *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  SystemSettings::DataModel::CInBoxATStateWatcher *v7; // rbx
  int v8; // ecx
  bool v9; // al
  unsigned int v10; // edx
  DWORD v11; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x21u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v6],
        this);
  }
  v7 = *(SystemSettings::DataModel::CInBoxATStateWatcher **)(*((_QWORD *)this + 10) + 24LL);
  SystemSettings::DataModel::CInBoxATStateWatcher::_RetrieveInboxATRunningState(v7, 0);
  v8 = *((_DWORD *)v7 + 51);
  v9 = 0;
  if ( v8 )
    v9 = v8 == 1;
  *a2 = v9;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v10],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
