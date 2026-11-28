/*
 * XREFs of ?_CycleInDirection@CVirtualDesktopHotkeyHandler@@AEAAJW4VirtualDesktopSwitchDirection@@@Z @ 0x180485210
 * Callers:
 *     ?HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180485090 (-HandleHotkey@CVirtualDesktopHotkeyHandler@@UEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopHotkeyHandler::_CycleInDirection(
        CVirtualDesktopHotkeyHandler *this,
        VirtualDesktopSwitchDirection direction)
{
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v5; // eax
  int v6; // ebx
  IVirtualDesktopManagerPrivate *v7; // rbx
  HRESULT v8; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IVirtualDesktop> spAdjacentDesktop; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> spCurrentDesktop; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+78h] [rbp+38h] BYREF

  this->_spLock.ptr_->AcquireExclusive(this->_spLock.ptr_, &lock);
  spCurrentDesktop.ptr_ = 0LL;
  ptr = this->_spDesktopManager.ptr_;
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
  v5 = ptr->GetCurrentDesktopInternal(ptr, &spCurrentDesktop.ptr_);
  v6 = v5;
  if ( v5 >= 0 )
  {
    spAdjacentDesktop.ptr_ = 0LL;
    v7 = this->_spDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spAdjacentDesktop);
    v6 = v7->GetAdjacentDesktopInternal(v7, spCurrentDesktop.ptr_, (direction != Margin1) + 3, &spAdjacentDesktop.ptr_);
    if ( v6 >= 0 )
    {
      v8 = this->_spSwitchAnimator.ptr_->SwitchDesktop(this->_spSwitchAnimator.ptr_, spAdjacentDesktop.ptr_, direction);
      v6 = v8;
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x37u,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
          v8);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spAdjacentDesktop);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x31u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktophotkeyhandler.cpp",
      v5);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&spCurrentDesktop);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return (unsigned int)v6;
}
