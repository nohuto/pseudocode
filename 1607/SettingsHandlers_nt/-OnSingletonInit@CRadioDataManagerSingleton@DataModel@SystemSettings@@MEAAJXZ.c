/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D45A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@Z @ 0x1801D0644 (--$_Notify@V_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@@-$CSingletonHelper@URadioNotification@Da.c)
 *     ?_InitializeSystemRadioState@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D5B1C (-_InitializeSystemRadioState@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D5CA0 (-_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  int v4; // edi
  unsigned int v5; // ecx
  __int64 v6; // rsi
  int v8; // [rsp+28h] [rbp-38h]
  int v9; // [rsp+40h] [rbp-20h] BYREF
  __int128 v10; // [rsp+48h] [rbp-18h]
  int v11; // [rsp+58h] [rbp-8h]
  int v12; // [rsp+5Ch] [rbp-4h]
  DWORD v13; // [rsp+98h] [rbp+38h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+40h] BYREF
  int *v15; // [rsp+A8h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Eu,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        &asc_1803B4300[479LL - v3],
        this);
  }
  v4 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(this);
  if ( v4 >= 0 )
    v4 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeSystemRadioState(this);
  v9 = 3;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v15 = &v9;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::RadioNotification>::_Notify<_lambda_d74c9b7b7f3c7bee192d39fd2da26636_>(
    (RTL_SRWLOCK *)this,
    (_OWORD **)&v15);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Fu,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v6],
      this,
      v8,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v4;
}
