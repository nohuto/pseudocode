/*
 * XREFs of ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x180207384 (-IsSessionRemoteable@@YAH_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDisplayStereo::get_IsEnabled(
        SystemSettings::DataModel::CDisplayStereo *this,
        unsigned __int8 *a2)
{
  bool v3; // cl
  bool v4; // bl
  int v5; // eax
  unsigned __int8 v6; // cl
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v8);
  v4 = 0;
  if ( byte_1803A1B78 )
    v4 = !CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  v5 = IsSessionRemoteable(v3);
  v6 = v4;
  if ( v5 )
    v6 = 0;
  *a2 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return 0LL;
}
