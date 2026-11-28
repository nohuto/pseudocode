/*
 * XREFs of ?SetValue@CDisplayStereo@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C3860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetStereoEnabled@CDisplayDataSingleton@@QEAAJ_N@Z @ 0x1800C2F3C (-SetStereoEnabled@CDisplayDataSingleton@@QEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayStereo::SetValue(
        SystemSettings::DataModel::CDisplayStereo *this,
        unsigned __int8 a2)
{
  CDisplayDataSingleton *v4; // rcx
  _RTL_CRITICAL_SECTION *Value; // rbx
  PVOID *v6; // r10
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v13; // [rsp+28h] [rbp-50h]
  int v14; // [rsp+28h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v15[9]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v16; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v15[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v15);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * LODWORD(Value->DebugInfo);
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v14 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v8],
      this,
      v14);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = -2147024809;
  if ( byte_18044DA28 )
  {
    v9 = CDisplayDataSingleton::SetStereoEnabled(v4, a2);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = (unsigned int)(5 * LODWORD(Value->DebugInfo));
    if ( (unsigned int)v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v10;
    LODWORD(v13) = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0x19u,
      &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
      &asc_180392130[v11],
      this,
      v13);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v15);
  return v9;
}
