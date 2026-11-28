/*
 * XREFs of ?OnTetheringAsyncOperationComplete@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXJ@Z @ 0x1800AF500
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@Z @ 0x1800ADCD8 (--$_Notify@V_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnTetheringAsyncOperationComplete(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        int a2)
{
  RTL_SRWLOCK *v4; // rcx
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // ecx
  int v9; // [rsp+30h] [rbp-D8h]
  _DWORD v10[156]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v11; // [rsp+2D0h] [rbp+1C8h] BYREF
  int TlsValue; // [rsp+2D8h] [rbp+1D0h] BYREF
  _OWORD *v13; // [rsp+2E0h] [rbp+1D8h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
      &asc_180391900[v7],
      (char *)this - 176,
      v9,
      -2LL,
      Value);
  }
  v10[0] = 3;
  v10[2] = a2;
  v13 = v10;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_52fdfc7e8cc828c60ad6e3f9a5e3494b_>(
    v4,
    &v13);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 176);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x13u,
        &WPP_ffe588d4da0037acff1f53b9423cf15d_Traceguids,
        &asc_180391900[479LL - v8],
        (char *)this - 176);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
}
