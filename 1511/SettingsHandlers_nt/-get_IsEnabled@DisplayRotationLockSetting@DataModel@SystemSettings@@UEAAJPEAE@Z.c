/*
 * XREFs of ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800C3CB0 (-IsInternalDisplay@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF340 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::get_IsEnabled(
        SystemSettings::DataModel::DisplayRotationLockSetting *this,
        bool *a2)
{
  bool v3; // bl
  CDisplayDataSingleton *v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)SystemSettings::DataModel::DisplayRotationLockBase::get_IsEnabled(this, a2) >= 0 && *a2 )
  {
    DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v6);
    if ( byte_1803A1B78 )
      v3 = CDisplayDataSingleton::IsInternalDisplay(v4) != 0;
    *a2 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  }
  return 0LL;
}
