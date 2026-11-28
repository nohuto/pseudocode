/*
 * XREFs of ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CF060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800C0614 (-GetRotationLockState@@YA-AURotationLockState@@XZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3CB0 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::GetValue(
        SystemSettings::DataModel::DisplayRotationLockSetting *this)
{
  CDisplayDataSingleton *v1; // rcx
  char v2; // bl
  char v4; // [rsp+48h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v5; // [rsp+58h] [rbp+20h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v5);
  v2 = 0;
  if ( !CDisplayDataSingleton::IsInternalDisplay(v1) || *(_BYTE *)(GetRotationLockState((__int64)&v4) + 2) )
    v2 = 1;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  return v2;
}
