/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800FB590
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800FAE90 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z @ 0x1800FBA38 (-SetTimeZoneByDisplayName@CTimeZoneLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_s @ 0x18005D2F4 (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180062914 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800EDBA0 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800FB544 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     EnumTimeZones @ 0x1802924A0 (EnumTimeZones.c)
 */

__int64 __fastcall CTimeZoneLogicSingleton::Initialize(CTimeZoneLogicSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v3; // ecx
  int v4; // edi
  _RTL_CRITICAL_SECTION *v5; // rcx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  void *v8; // r8
  unsigned int v9; // edx
  __int64 v10; // rsi
  CTimeZoneLogicSingleton *v12; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+70h] [rbp+18h] BYREF

  v12 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v12) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v12) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *p_TlsValue;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_TimeZoneLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        &asc_180397730[479LL - v3],
        &g_TimeZoneLogicSingleton);
  }
  v4 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_18044EB68, (__int64)&v14);
  if ( !(_BYTE)word_18044EB60 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v6 = 5 * (*p_TlsValue + 1);
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        &asc_180397730[v7]);
    }
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v5);
    LOBYTE(word_18044EB60) = 1;
    v4 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
           &qword_18044EB40,
           0x64uLL,
           v8);
    if ( v4 >= 0 )
      v4 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
      SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (__int64)&qword_18044EA18);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
      &asc_180397730[v10],
      &g_TimeZoneLogicSingleton,
      v4);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v12);
  return (unsigned int)v4;
}
