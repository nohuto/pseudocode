/*
 * XREFs of ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800D4070
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800BD80C (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C03C0 (-IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::GetValue(
        SystemSettings::DataModel::DisplayRotationLockSetting *this)
{
  char v1; // bl
  char v3; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v4; // [rsp+58h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v4);
  v1 = 0;
  if ( !CDisplayDataSingleton::IsInternalDisplay((CDisplayDataSingleton *)&g_DisplayDataSingleton)
    || *(_BYTE *)(GetRotationLockState((__int64)&v3) + 2) )
  {
    v1 = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return v1;
}
