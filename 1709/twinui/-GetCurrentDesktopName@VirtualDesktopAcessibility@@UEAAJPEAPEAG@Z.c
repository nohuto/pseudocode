/*
 * XREFs of ?GetCurrentDesktopName@VirtualDesktopAcessibility@@UEAAJPEAPEAG@Z @ 0x18000F610
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireShared@CVirtualDesktopLock@@UEAA?AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180035A90 (-AcquireShared@CVirtualDesktopLock@@UEAA-AVSyncLockShared@Details@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAcessibility::GetCurrentDesktopName(
        VirtualDesktopAcessibility *this,
        wchar_t **currentDesktopName)
{
  IVirtualDesktop *ptr; // rcx
  HRESULT (__fastcall *IsViewVisible)(IVirtualDesktop *, IApplicationView *, int *); // rax
  wchar_t *v6; // rax
  unsigned int v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+40h] [rbp+8h] BYREF

  ptr = this->m_lastDesktopNotified.ptr_;
  IsViewVisible = ptr->IsViewVisible;
  if ( (char *)IsViewVisible == (char *)CVirtualDesktopLock::AcquireShared )
    CVirtualDesktopLock::AcquireShared((CVirtualDesktopLock *)ptr, &sharedLock);
  else
    ((void (__fastcall *)(IVirtualDesktop *, Microsoft::WRL::Wrappers::Details::SyncLockShared *))IsViewVisible)(
      ptr,
      &sharedLock);
  v6 = SysAllocString((const OLECHAR *)this->m_lock.ptr_);
  *currentDesktopName = v6;
  v7 = v6 == 0LL ? 0x8007000E : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return v7;
}
