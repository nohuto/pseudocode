/*
 * XREFs of ?CanViewMoveDesktops@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1804471A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::CanViewMoveDesktops(
        CVirtualDesktopManager *this,
        IApplicationView *pView,
        int *pfCanViewMoveDesktops)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  this->_spLock.ptr_->AcquireShared(this->_spLock.ptr_, &lock);
  *pfCanViewMoveDesktops = this->_spVisibilityPolicy.ptr_->CanViewMoveDesktops(this->_spVisibilityPolicy.ptr_, pView);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return 0LL;
}
