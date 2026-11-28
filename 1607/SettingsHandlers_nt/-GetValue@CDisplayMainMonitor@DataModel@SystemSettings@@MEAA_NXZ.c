/*
 * XREFs of ?GetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800BDF30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C0400 (-IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=3
unsigned __int8 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::GetValue(
        SystemSettings::DataModel::CDisplayMainMonitor *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // di
  PVOID *v4; // rcx
  unsigned int v5; // edx
  bool IsPrimaryView; // al
  unsigned int v7; // edx
  __int64 v8; // rsi
  int v10; // [rsp+28h] [rbp-40h]
  DWORD v11; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+88h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v13);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v3 = 1;
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !byte_18044DA28
    || (IsPrimaryView = CDisplayDataSingleton::IsPrimaryView(
                          (CDisplayDataSingleton *)&g_DisplayDataSingleton,
                          dword_18044DA84),
        v4 = (PVOID *)WPP_GLOBAL_Control,
        !IsPrimaryView) )
  {
    v3 = 0;
  }
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v10 = v3;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x1Bu,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v8],
      this,
      v10,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return v3;
}
