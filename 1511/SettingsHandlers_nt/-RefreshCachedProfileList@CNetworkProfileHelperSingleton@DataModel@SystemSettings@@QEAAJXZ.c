/*
 * XREFs of ?RefreshCachedProfileList@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800956C4
 * Callers:
 *     ??0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008952C (--0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x18008E8E0 (-DoGenericAsyncWork@CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005C10 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180009870 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@?$CSingletonHelper@UProfileHelperNotificationData@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@Z @ 0x180088DE8 (--$_Notify@V_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_@@@-$CSingletonHelper@UProfileHelperNotific.c)
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CNetworkProfileHelperSingleton::RefreshCachedProfileList(
        SystemSettings::DataModel::CNetworkProfileHelperSingleton *this)
{
  int *Value; // rdi
  unsigned int v3; // ecx
  int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ecx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-30h]
  _QWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD v12; // [rsp+90h] [rbp+38h] BYREF
  int TlsValue; // [rsp+98h] [rbp+40h] BYREF
  __int128 *v14; // [rsp+A0h] [rbp+48h] BYREF
  int *v15; // [rsp+A8h] [rbp+50h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xEu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v3],
        this);
  }
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 21, (RTL_SRWLOCK **)&v14);
  CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 176);
  *((_BYTE *)this + 208) = 0;
  v4 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CNetworkProfileHelperSingleton *))(*(_QWORD *)this + 48LL))(this);
  if ( v4 < 0 && WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v5 = (unsigned int)(5 * (*Value + 1));
    if ( (unsigned int)v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479 - v5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15,
      (unsigned int)&WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      (unsigned int)&asc_1802FF710[v6],
      v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
  v11[1] = 0LL;
  v11[0] = 1LL;
  v14 = (__int128 *)v11;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ProfileHelperNotificationData>::_Notify<_lambda_79bd3aec5cea33592b1ffa5a3a2ca647_>(
    (__int64)this,
    &v14);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v8],
      this,
      v10,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v4;
}
