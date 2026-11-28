/*
 * XREFs of ?IsAppIdPinned@VirtualPinnedAppsHandler@@UEAAJPEBGPEAH@Z @ 0x180450740
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z @ 0x18006A500 (-IsAppIdPinnedInternal@VirtualPinnedAppsHandler@@AEAA_NPEBG@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::IsAppIdPinned(
        VirtualPinnedAppsHandler *this,
        const wchar_t *appUserModelId,
        int *pinned)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+40h] [rbp+8h] BYREF

  this->m_lock.ptr_->AcquireShared(this->m_lock.ptr_, &sharedLock);
  *pinned = (unsigned __int8)VirtualPinnedAppsHandler::IsAppIdPinnedInternal(this, appUserModelId);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return 0LL;
}
