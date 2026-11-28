/*
 * XREFs of ?GetDesktops@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800F4430
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F2A18 (-RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180068530 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800F43E0 (-GetDesktopsInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVirtualDesktopManager::GetDesktops(CVirtualDesktopManager *this, IObjectArray **ppDesktops)
{
  CVirtualDesktopLock *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared *(__fastcall *AcquireShared)(IVirtualDesktopLock *, Microsoft::WRL::Wrappers::Details::SyncLockShared *); // rax
  HRESULT DesktopsInternal; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CVirtualDesktopLock *)this->_spLock.ptr_;
  AcquireShared = ptr->AcquireShared;
  if ( (char *)AcquireShared == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared(
      ptr,
      (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock);
  else
    AcquireShared(ptr, &lock);
  DesktopsInternal = CVirtualDesktopManager::GetDesktopsInternal(this, ppDesktops);
  v7 = DesktopsInternal;
  if ( DesktopsInternal < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xC4u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      DesktopsInternal);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v7;
}
