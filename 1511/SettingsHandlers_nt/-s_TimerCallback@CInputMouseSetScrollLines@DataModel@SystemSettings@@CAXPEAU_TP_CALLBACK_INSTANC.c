/*
 * XREFs of ?s_TimerCallback@CInputMouseSetScrollLines@DataModel@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18018A160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?SetScrollLines@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJI@Z @ 0x1801897D8 (-SetScrollLines@CInputMouseScrollSingleton@DataModel@SystemSettings@@QEAAJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInputMouseSetScrollLines::s_TimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        _DWORD *a2,
        PTP_TIMER a3)
{
  int *Value; // rax
  SystemSettings::DataModel::CInputMouseScrollSingleton *v5; // rcx
  int *p_TlsValue; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdi
  DWORD v11; // [rsp+48h] [rbp+10h] BYREF
  int TlsValue; // [rsp+58h] [rbp+20h] BYREF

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
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_18031FE70[v8]);
  }
  SystemSettings::DataModel::CInputMouseScrollSingleton::SetScrollLines(v5, a2[56]);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_18031FE70[v10]);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
