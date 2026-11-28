/*
 * XREFs of ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801A3050
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Notify@V_lambda_bf50799607fb2484602f33b6d47a4c23_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_bf50799607fb2484602f33b6d47a4c23_@@@Z @ 0x1801A0728 (--$_Notify@V_lambda_bf50799607fb2484602f33b6d47a4c23_@@@-$CSingletonHelper@URadioNotification@Da.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceAdd(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        struct IUIRadioInstance *a2,
        const unsigned __int16 *a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  RTL_SRWLOCK *v8; // r14
  int InitResult; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  int v13; // [rsp+28h] [rbp-48h]
  _OWORD *v14[3]; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  const unsigned __int16 *v16; // [rsp+50h] [rbp-20h]
  struct IUIRadioInstance *v17; // [rsp+58h] [rbp-18h]
  int v18; // [rsp+60h] [rbp-10h]
  int v19; // [rsp+64h] [rbp-Ch]
  DWORD v20; // [rsp+A0h] [rbp+30h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+48h] BYREF

  v14[1] = (_OWORD *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        (char *)this - 168);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
        &asc_180322FB0[479LL - v7],
        (char *)this - 168);
  }
  v8 = (RTL_SRWLOCK *)((char *)this - 168);
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)v8);
  if ( InitResult >= 0 )
  {
    v15 = 0;
    v18 = 0;
    v19 = 0;
    v16 = a3;
    v17 = a2;
    v14[0] = &v15;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_bf50799607fb2484602f33b6d47a4c23_>(
      v8,
      v14);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = InitResult;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v11],
      v8,
      v13);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)InitResult;
}
