/*
 * XREFs of ?OnInterfaceArrival@CConnectionWcmListener@DataModel@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800B1BB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sq_guid_ @ 0x18009E9F8 (WPP_SF_sq_guid_.c)
 *     ??$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_8127400802f6ec3dfe9bc47348880b14_@@@Z @ 0x1800B11EC (--$_Notify@V_lambda_8127400802f6ec3dfe9bc47348880b14_@@@-$CSingletonHelper@UListenerCallbackEven.c)
 *     ?_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800B31C8 (-_UpdateMap@CConnectionWcmListener@DataModel@SystemSettings@@AEAA_NAEBU_GUID@@PEAUWCM_INTERFACE_.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CConnectionWcmListener::OnInterfaceArrival(
        SystemSettings::DataModel::CConnectionWcmListener *this,
        const struct _GUID *a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  SystemSettings::DataModel::CConnectionWcmListener *v7; // rsi
  RTL_SRWLOCK *v8; // rcx
  unsigned int v9; // edx
  int v10; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v11[616]; // [rsp+50h] [rbp-B8h] BYREF
  DWORD v12; // [rsp+2C8h] [rbp+1C0h] BYREF
  int TlsValue; // [rsp+2D8h] [rbp+1D0h] BYREF
  int *v14; // [rsp+2E0h] [rbp+1D8h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq_guid_(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
      &asc_180302260[v6],
      (_BYTE)this + 88,
      (__int64)a2);
  }
  v7 = (SystemSettings::DataModel::CConnectionWcmListener *)((char *)this - 168);
  if ( SystemSettings::DataModel::CConnectionWcmListener::_UpdateMap(v7, a2, (struct WCM_INTERFACE_PROPERTIES *)v11) )
  {
    v10 = 0;
    v14 = &v10;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::_Notify<_lambda_8127400802f6ec3dfe9bc47348880b14_>(
      v8,
      (_OWORD **)&v14);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v7);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_e58b66ec33aa74563751bfb044284fe7_Traceguids,
        &asc_180302260[479LL - v9],
        v7);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
}
