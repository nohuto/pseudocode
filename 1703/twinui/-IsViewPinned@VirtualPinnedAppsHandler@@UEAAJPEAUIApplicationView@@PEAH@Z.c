/*
 * XREFs of ?IsViewPinned@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180486400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualPinnedAppsHandler::IsViewPinned(
        VirtualPinnedAppsHandler *this,
        IApplicationView *view,
        int *pinned)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+40h] [rbp+8h] BYREF

  this->m_lock.ptr_->AcquireShared(this->m_lock.ptr_, &sharedLock);
  *pinned = this->m_visibilityPolicy.ptr_->IsViewPinned(this->m_visibilityPolicy.ptr_, view, 0LL);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return 0LL;
}
