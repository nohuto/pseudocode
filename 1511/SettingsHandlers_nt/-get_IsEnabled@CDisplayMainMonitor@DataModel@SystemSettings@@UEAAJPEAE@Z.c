/*
 * XREFs of ?get_IsEnabled@CDisplayMainMonitor@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z @ 0x1800C3CF0 (-IsPrimaryView@CDisplayDataSingleton@@UEAA_NH@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMainMonitor::get_IsEnabled(
        SystemSettings::DataModel::CDisplayMainMonitor *this,
        unsigned __int8 *a2)
{
  bool v3; // cl
  char v4; // bl
  int v5; // eax
  unsigned __int8 v6; // cl
  _RTL_CRITICAL_SECTION *v8; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v8);
  v4 = 0;
  if ( byte_1803A1B78 )
  {
    if ( CDisplayDataSingleton::IsPrimaryView((CDisplayDataSingleton *)&g_DisplayDataSingleton, dword_1803A1BD4)
      || CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton)
      || (v4 = 1, !CDisplayData::_IsViewActive(qword_1803A1BC8, dword_1803A1BD4, 0)) )
    {
      v4 = 0;
    }
  }
  v5 = IsSessionRemoteable(v3);
  v6 = v4;
  if ( v5 )
    v6 = 0;
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return 0LL;
}
