/*
 * XREFs of ?get_FriendlyName@CPlayToTarget@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1804E9D90
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ @ 0x1804E8B40 (-_GetDeviceInformationWithLock@CPlayToTarget@@AEAAJXZ.c)
 */

__int64 __fastcall CPlayToTarget::get_FriendlyName(HSTRING *this, HSTRING *a2)
{
  int DeviceInformationWithLock; // ebx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)(this + 5), (__int64)&v6);
  if ( *((_BYTE *)this + 48)
    || (DeviceInformationWithLock = CPlayToTarget::_GetDeviceInformationWithLock(this - 5),
        DeviceInformationWithLock >= 0) )
  {
    DeviceInformationWithLock = WindowsDuplicateString(this[8], a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)DeviceInformationWithLock;
}
