/*
 * XREFs of ?GetValue@DisplayAutoBrightness@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CD790
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

char __fastcall SystemSettings::DataModel::DisplayAutoBrightness::GetValue(
        SystemSettings::DataModel::DisplayAutoBrightness *this)
{
  char IsAutoBrightnessOn; // bl
  _RTL_CRITICAL_SECTION *v3; // [rsp+38h] [rbp+10h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v3);
  IsAutoBrightnessOn = 0;
  if ( byte_1803A1B78 )
    IsAutoBrightnessOn = CDisplayDataSingleton::IsAutoBrightnessOn((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return IsAutoBrightnessOn;
}
