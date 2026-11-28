/*
 * XREFs of ?GetMaxConnectedStations@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAIXZ @ 0x180072448
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ @ 0x180071ED0 (-DoGenericAsyncWork@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180072F70 (-GetValueString@CInternetSharingStationInfo@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetMaxConnectedStations(
        _RTL_CRITICAL_SECTION *this)
{
  unsigned int v1; // ebx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A14F0, (__int64)&v3);
  v1 = dword_1803A1520;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return v1;
}
