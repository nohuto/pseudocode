/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801A4160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18019D448 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Notify@V_lambda_bf50799607fb2484602f33b6d47a4c23_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_bf50799607fb2484602f33b6d47a4c23_@@@Z @ 0x1801A0728 (--$_Notify@V_lambda_bf50799607fb2484602f33b6d47a4c23_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     WPP_SF_sqlld @ 0x1801A6360 (WPP_SF_sqlld.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3,
        char a4)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  int InitResult; // esi
  unsigned int v12; // edx
  __int64 v13; // rdi
  __int64 v15; // [rsp+28h] [rbp-58h]
  int TlsValue; // [rsp+40h] [rbp-40h] BYREF
  _OWORD *v17[3]; // [rsp+48h] [rbp-38h] BYREF
  int v18; // [rsp+60h] [rbp-20h] BYREF
  __int128 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+78h] [rbp-8h]
  int v21; // [rsp+7Ch] [rbp-4h]
  DWORD v22; // [rsp+B0h] [rbp+30h] BYREF

  v17[1] = (_OWORD *)-2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqlld(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)"                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                                    "
                    "                                                                                ",
      (unsigned int)&asc_180322FB0[v10],
      a1 + 88,
      a2,
      a3,
      a4);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(a1 - 168);
  if ( InitResult >= 0 )
  {
    *(_DWORD *)(a1 + 36) = a2;
    *(_DWORD *)(a1 + 40) = a3;
    v18 = 3;
    v19 = 0LL;
    v20 = 0;
    v21 = 0;
    v17[0] = &v18;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_bf50799607fb2484602f33b6d47a4c23_>(
      (RTL_SRWLOCK *)(a1 - 168),
      v17);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(v15) = InitResult;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x3Bu,
      &WPP_72d51a237b522dc05eb93151658e32c7_Traceguids,
      &asc_180322FB0[v13],
      a1 - 168,
      v15);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)InitResult;
}
