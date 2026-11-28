/*
 * XREFs of ?GetCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEAPEAUIMiracastConnection@@@Z @ 0x1803C2350
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x1800703A0 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::GetCurrentMiracastConnection(
        DevicesCharmProjectionManager *this,
        IMiracastConnection **ppConnection)
{
  unsigned int v4; // ebx
  MiracastConnection *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+30h] [rbp+8h] BYREF

  *ppConnection = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(
    &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock,
    &lock);
  v4 = this->_fIsSessionRemoteable ? 0x8000000E : 0;
  if ( !this->_fIsSessionRemoteable )
  {
    ptr = this->_spCurrentConnection.ptr_;
    if ( ptr )
      ptr->QueryInterface(ptr, &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b, (void **)ppConnection);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v4;
}
