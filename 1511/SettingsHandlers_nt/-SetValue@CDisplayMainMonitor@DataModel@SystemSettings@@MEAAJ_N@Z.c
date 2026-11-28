/*
 * XREFs of ?SetValue@CDisplayMainMonitor@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C70A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetPrimaryView@CDisplayDataSingleton@@QEAAJH@Z @ 0x1800C666C (-SetPrimaryView@CDisplayDataSingleton@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::SetValue(
        SystemSettings::DataModel::CDisplayMainMonitor *this,
        unsigned __int8 a2)
{
  _RTL_CRITICAL_SECTION *Value; // rbx
  TRACEHANDLE *v5; // rcx
  unsigned int v6; // edx
  __int64 v7; // rdx
  int v8; // edi
  unsigned int v9; // edx
  __int64 v10; // rsi
  __int64 v12; // [rsp+28h] [rbp-50h]
  int v13; // [rsp+28h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v14[9]; // [rsp+30h] [rbp-48h] BYREF
  DWORD v15; // [rsp+90h] [rbp+18h] BYREF
  int TlsValue; // [rsp+98h] [rbp+20h] BYREF

  v14[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v14);
  Value = (_RTL_CRITICAL_SECTION *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = (_RTL_CRITICAL_SECTION *)&TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14[2] = Value;
  if ( Value )
    ++LODWORD(Value->DebugInfo);
  v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * LODWORD(Value->DebugInfo);
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v13 = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x2Eu,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v7],
      this,
      v13);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v8 = -2147024809;
  if ( byte_1803A1B78 )
  {
    v8 = CDisplayDataSingleton::SetPrimaryView((CDisplayDataSingleton *)v5, dword_1803A1BD4);
    if ( v8 >= 0 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v5 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * LODWORD(Value->DebugInfo);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v12) = v8;
    WPP_SF_sqd(v5[2], 0x2Fu, &WPP_acd8d50497493b2409acc55f936416d0_Traceguids, &asc_180303B80[v10], this, v12);
  }
  if ( Value )
    --LODWORD(Value->DebugInfo);
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v14);
  return (unsigned int)v8;
}
