/*
 * XREFs of ?GetCurrentDesktopName@VirtualDesktopAcessibility@@UEAAJPEAPEAG@Z @ 0x180485F00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopAcessibility::GetCurrentDesktopName(
        VirtualDesktopAcessibility *this,
        wchar_t **currentDesktopName)
{
  VirtualDesktopAcessibility *v3; // rbx
  wchar_t *v4; // rax
  Microsoft::WRL::Wrappers::Details::SyncLockShared sharedLock; // [rsp+40h] [rbp+8h] BYREF

  v3 = this;
  ((void (__fastcall *)(IVirtualDesktop *, Microsoft::WRL::Wrappers::Details::SyncLockShared *))this->m_lastDesktopNotified.ptr_->IsViewVisible)(
    this->m_lastDesktopNotified.ptr_,
    &sharedLock);
  v4 = SysAllocString((const OLECHAR *)v3->m_lock.ptr_);
  *currentDesktopName = v4;
  LODWORD(v3) = v4 == 0LL ? 0x8007000E : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&sharedLock);
  return (unsigned int)v3;
}
