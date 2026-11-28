/*
 * XREFs of ?SetScrollLines@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJI@Z @ 0x1801897D8
 * Callers:
 *     ?s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018A160 (-s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANC.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180189FCC (-_ApplyMouseWheelState@CInputMouseScrollSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInputMouseScrollSingleton::SetScrollLines(
        SystemSettings::DataModel::CInputMouseScrollSingleton *this,
        int a2)
{
  int *Value; // rax
  SystemSettings::DataModel::CInputMouseScrollSingleton *v4; // rcx
  int *p_TlsValue; // rbx
  PVOID *v6; // r10
  unsigned int v7; // ecx
  unsigned int v8; // esi
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v11; // rdi
  SystemSettings::DataModel::CInputMouseScrollSingleton *v13; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  v13 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v13) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        &asc_18031FE70[479LL - v7],
        &SystemSettings::DataModel::g_InputMouseScrollSingleton);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v8 = -2147467259;
  if ( !dword_1803A464C )
  {
    dword_1803A4648 = a2;
    v9 = SystemSettings::DataModel::CInputMouseScrollSingleton::_ApplyMouseWheelState(v4);
    v6 = (PVOID *)WPP_GLOBAL_Control;
    v8 = v9;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = (unsigned int)(5 * *p_TlsValue);
    if ( (unsigned int)v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v10;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x1Du,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_18031FE70[v11],
      &SystemSettings::DataModel::g_InputMouseScrollSingleton,
      v8);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return v8;
}
