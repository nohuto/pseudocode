/*
 * XREFs of ?IsViewVisible@CVirtualDesktop@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180034710
 * Callers:
 *     ?_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z @ 0x1800CF220 (-_ItemMeetsFilterCriteria@SwitchItemFilteredCollection@@AEAA_NPEAUIObservableItem@@@Z.c)
 * Callees:
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180034580 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A90 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktop::IsViewVisible(CVirtualDesktop *this, IApplicationView *pView, int *pfVisible)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared *(__fastcall *AcquireShared)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockShared *); // rax
  CVirtualDesktopVisibilityPolicy *v8; // rcx
  bool (__fastcall *IsVisible)(IVirtualDesktopVisibilityPolicy *, IApplicationView *, IVirtualDesktop *); // rax
  unsigned __int8 v10; // al
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CVirtualDesktopLock *)this->_spLock.ptr_;
  AcquireShared = ptr->AcquireShared;
  if ( (char *)AcquireShared == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(ptr, &lock);
  else
    AcquireShared(ptr, &lock);
  v8 = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
  IsVisible = v8->IsVisible;
  if ( (char *)IsVisible == (char *)CVirtualDesktopVisibilityPolicy::IsVisible )
    v10 = CVirtualDesktopVisibilityPolicy::IsVisible(v8, pView, this);
  else
    v10 = IsVisible(v8, pView, this);
  *pfVisible = v10;
  if ( lock.sync_ )
    ReleaseSRWLockShared(lock.sync_);
  return 0LL;
}
