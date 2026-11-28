/*
 * XREFs of ?GetAdjacentDesktop@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z @ 0x180480C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetAdjacentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z @ 0x180480CE0 (-GetAdjacentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@IPEAPEAU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::GetAdjacentDesktop(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pDesktopReference,
        unsigned int uDirection,
        IVirtualDesktop **ppAdjacentDesktop)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  this->_spLock.ptr_->AcquireShared(this->_spLock.ptr_, &lock);
  LODWORD(ppAdjacentDesktop) = CVirtualDesktopManager::GetAdjacentDesktopInternal(
                                 this,
                                 pDesktopReference,
                                 uDirection,
                                 ppAdjacentDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return (unsigned int)ppAdjacentDesktop;
}
