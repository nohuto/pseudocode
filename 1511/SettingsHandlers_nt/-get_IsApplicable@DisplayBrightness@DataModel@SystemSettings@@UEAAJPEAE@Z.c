/*
 * XREFs of ?get_IsApplicable@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::get_IsApplicable(
        SystemSettings::DataModel::DisplayBrightness *this,
        bool *a2)
{
  _RTL_CRITICAL_SECTION *v4; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v4);
  *a2 = qword_1803A1C38 != 0LL;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v4);
  return 0LL;
}
