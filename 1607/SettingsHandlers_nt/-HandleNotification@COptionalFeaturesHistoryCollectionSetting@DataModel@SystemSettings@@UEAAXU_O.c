/*
 * XREFs of ?HandleNotification@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801EE7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::COptionalFeaturesHistoryCollectionSetting::HandleNotification(__int64 a1)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  DWORD v7; // [rsp+60h] [rbp+18h] BYREF
  int TlsValue; // [rsp+68h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v7 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v7 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v5 = 5 * *p_TlsValue;
      if ( v5 > 0x1E1 )
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x55u,
          &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          a1);
      else
        WPP_SF_sq(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x55u,
          &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
          &asc_1803B7750[479LL - v5],
          a1);
      v4 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
    {
      v6 = 5 * *p_TlsValue;
      if ( v6 > 0x1E1 )
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0x56u,
          &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                                                                                              "
          "                                        ",
          a1);
      else
        WPP_SF_sq(
          (TRACEHANDLE)v4[2],
          0x56u,
          &WPP_e9654a40116e304cee2ddbf3b38275b2_Traceguids,
          &asc_1803B7750[479LL - v6],
          a1);
    }
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v7);
}
