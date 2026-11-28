/*
 * XREFs of ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C0390 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C0400 (-IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::get_IsEnabled(
        SystemSettings::DataModel::CDisplayMainMonitor *this,
        unsigned __int8 *a2)
{
  char v3; // bl
  int v4; // eax
  unsigned __int8 v5; // cl
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v7);
  v3 = 0;
  if ( byte_18044DA28 )
  {
    if ( CDisplayDataSingleton::IsPrimaryView((CDisplayDataSingleton *)&g_DisplayDataSingleton, dword_18044DA84)
      || CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton)
      || (v3 = 1, !CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0)) )
    {
      v3 = 0;
    }
  }
  v4 = IsSessionRemoteable();
  v5 = v3;
  if ( v4 )
    v5 = 0;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return 0LL;
}
