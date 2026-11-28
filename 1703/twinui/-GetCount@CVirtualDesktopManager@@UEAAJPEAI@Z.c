/*
 * XREFs of ?GetCount@CVirtualDesktopManager@@UEAAJPEAI@Z @ 0x180480D10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetCountInternal@CVirtualDesktopManager@@UEAAJPEAI@Z @ 0x180480D90 (-GetCountInternal@CVirtualDesktopManager@@UEAAJPEAI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::GetCount(CVirtualDesktopManager *this, unsigned int *pCount)
{
  HRESULT CountInternal; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  this->_spLock.ptr_->AcquireShared(this->_spLock.ptr_, &lock);
  CountInternal = CVirtualDesktopManager::GetCountInternal(this, pCount);
  v5 = CountInternal;
  if ( CountInternal < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x229u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      CountInternal);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v5;
}
