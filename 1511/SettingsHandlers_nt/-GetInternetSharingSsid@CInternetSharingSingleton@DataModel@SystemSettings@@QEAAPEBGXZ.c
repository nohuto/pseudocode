/*
 * XREFs of ?GetInternetSharingSsid@CInternetSharingSingleton@DataModel@SystemSettings@@QEAAPEBGXZ @ 0x1800723EC
 * Callers:
 *     ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x180071B10 (-DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?GetProperty@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180072650 (-GetProperty@CInternetSharingSetup@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspect.c)
 *     ?GetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180072A20 (-GetValue@CInternetSharingConnectionInfo@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 */

// Hidden C++ exception states: #wind=1
const unsigned __int16 *__fastcall SystemSettings::DataModel::CInternetSharingSingleton::GetInternetSharingSsid(
        _RTL_CRITICAL_SECTION *this)
{
  PCWSTR StringRawBuffer; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&stru_1803A14F0, (__int64)&v3);
  StringRawBuffer = WindowsGetStringRawBuffer(qword_1803A1528, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  return (const unsigned __int16 *)StringRawBuffer;
}
