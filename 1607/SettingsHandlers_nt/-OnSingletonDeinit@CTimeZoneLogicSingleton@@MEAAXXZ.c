/*
 * XREFs of ?OnSingletonDeinit@CTimeZoneLogicSingleton@@MEAAXXZ @ 0x1800FB770
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?Unregister@?$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065F1C (-Unregister@-$CSingletonHelper@K@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@@@@@QEAAXXZ @ 0x1800FB94C (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@UTIME_ZONE_INFORMATION_EX@@@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     ?UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800FBF4C (-UninitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 */

void __fastcall CTimeZoneLogicSingleton::OnSingletonDeinit(CTimeZoneLogicSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v4; // ecx
  RTL_SRWLOCK *v5; // rdx
  _TOKEN_PRIVILEGES *v6; // r14
  ULONG v7; // r15d
  unsigned int v8; // ecx
  _RTL_CRITICAL_SECTION *v9[2]; // [rsp+30h] [rbp-10h] BYREF
  DWORD v10; // [rsp+80h] [rbp+40h] BYREF
  ULONG ReturnLength; // [rsp+88h] [rbp+48h] BYREF
  int TlsValue; // [rsp+90h] [rbp+50h] BYREF
  HANDLE TokenHandle; // [rsp+98h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    v10 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        &asc_180397730[479LL - v4],
        this);
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 504, (__int64)v9);
  v5 = (RTL_SRWLOCK *)((char *)this + 168);
  if ( !this )
    v5 = 0LL;
  SystemSettings::DataModel::CSingletonHelper<unsigned long>::Unregister(
    (__int64)SystemSettings::DataModel::g_WorkerWindowSingletonSta,
    v5);
  CTSimpleArray<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<TIME_ZONE_INFORMATION_EX>>>::RemoveAll((char *)this + 464);
  v6 = (_TOKEN_PRIVILEGES *)*((_QWORD *)this + 68);
  v7 = *((_DWORD *)this + 138);
  if ( v6 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle) >= 0 )
    {
      NtAdjustPrivilegesToken(TokenHandle, 0, v6, v7, 0LL, &ReturnLength);
      NtClose(TokenHandle);
    }
    LocalFree(v6);
  }
  *((_QWORD *)this + 68) = 0LL;
  *((_BYTE *)this + 496) = 0;
  CTimeZoneLogicSingleton::UninitTimeZoneGlobals(this);
  *((_WORD *)this + 101) = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        &WPP_f75bad3732e833ee5923c35f01d4cbd3_Traceguids,
        &asc_180397730[479LL - v8],
        this);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v9);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
}
