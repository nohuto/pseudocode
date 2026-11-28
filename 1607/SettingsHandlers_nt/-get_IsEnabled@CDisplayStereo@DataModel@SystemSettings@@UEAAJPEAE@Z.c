/*
 * XREFs of ?get_IsEnabled@CDisplayStereo@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7460
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C0390 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsSessionRemoteable@@YAH_N@Z @ 0x1800C0590 (-IsSessionRemoteable@@YAH_N@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayStereo::get_IsEnabled(
        SystemSettings::DataModel::CDisplayStereo *this,
        unsigned __int8 *a2)
{
  bool v3; // bl
  int v4; // eax
  unsigned __int8 v5; // cl
  _RTL_CRITICAL_SECTION *v7; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v7);
  v3 = 0;
  if ( byte_18044DA28 )
    v3 = !CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  v4 = IsSessionRemoteable();
  v5 = v3;
  if ( v4 )
    v5 = 0;
  *a2 = v5;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  return 0LL;
}
