/*
 * XREFs of ?get_IsApplicable@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CB970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayDPIOverride::get_IsApplicable(
        SystemSettings::DataModel::DisplayDPIOverride *this,
        bool *a2)
{
  _RTL_CRITICAL_SECTION *v4; // [rsp+48h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v4);
  *a2 = IsDisplaySettingsTH2Enabled() == 0;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
