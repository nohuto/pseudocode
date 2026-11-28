/*
 * XREFs of ?get_IsEnabled@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D43A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C03C0 (-IsInternalDisplay@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D4350 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayRotationLockSetting::get_IsEnabled(
        SystemSettings::DataModel::DisplayRotationLockSetting *this,
        bool *a2)
{
  bool v3; // bl
  _RTL_CRITICAL_SECTION *v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  if ( (int)SystemSettings::DataModel::DisplayRotationLockBase::get_IsEnabled(this, a2) >= 0 && *a2 )
  {
    DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v5);
    if ( byte_18044DA28 )
      v3 = CDisplayDataSingleton::IsInternalDisplay((CDisplayDataSingleton *)&g_DisplayDataSingleton) != 0;
    *a2 = v3;
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v5);
  }
  return 0LL;
}
