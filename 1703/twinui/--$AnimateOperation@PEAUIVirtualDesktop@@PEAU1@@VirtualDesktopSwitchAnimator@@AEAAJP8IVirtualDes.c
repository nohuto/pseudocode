/*
 * XREFs of ??$AnimateOperation@PEAUIVirtualDesktop@@PEAU1@@VirtualDesktopSwitchAnimator@@AEAAJP8IVirtualDesktopManagerPrivate@@EAAJPEAUIVirtualDesktop@@0@Z0W4VirtualDesktopSwitchDirection@@00@Z @ 0x180484CFC
 * Callers:
 *     ?RemoveCurrentDesktop@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@0W4VirtualDesktopSwitchDirection@@@Z @ 0x180484F80 (-RemoveCurrentDesktop@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@0W4VirtualDesktopS.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180075E5C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopManagerPrivate@@$BBAA@AA @ 0x1801390FC (--_9IVirtualDesktopManagerPrivate@@$BBAA@AA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualDesktopSwitchAnimator::AnimateOperation<IVirtualDesktop *,IVirtualDesktop *>(
        VirtualDesktopSwitchAnimator *this,
        IVirtualDesktop *newDesktop,
        IVirtualDesktop *direction,
        __int64 <args_0>)
{
  int v4; // ebx
  bool v7; // al
  HWND ShellWindow; // rax
  HRESULT v9; // eax
  IVirtualDesktopManagerPrivate *ptr; // rbx
  HRESULT v11; // eax
  void *v12; // rcx
  unsigned int v13; // edx
  IVirtualDesktopAnimationSyncNotificationServicePrivate *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopAnimationNotificationInstance> animationNotificationInstance; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktop> currentDesktop; // [rsp+58h] [rbp+10h] BYREF

  currentDesktop.ptr_ = newDesktop;
  v4 = <args_0>;
  v7 = (int)DwmpBeginTransitionRequestWithGUID(90LL, &ANIMTEL_GUID_VIRTUALDESKTOP_SWITCH, direction, <args_0>) >= 0;
  animationNotificationInstance.ptr_ = 0LL;
  if ( v7 )
  {
    ShellWindow = GetShellWindow();
    v9 = DwmpTransitionWindow(ShellWindow, 76 - (unsigned int)(v4 != 0));
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2Cu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
        v9);
      goto LABEL_10;
    }
    DwmFlush();
    currentDesktop.ptr_ = 0LL;
    ptr = this->m_desktopManager.ptr_;
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
    v11 = ptr->GetCurrentDesktopInternal(ptr, &currentDesktop.ptr_);
    v12 = retaddr;
    if ( v11 >= 0 )
    {
      v14 = this->m_animationNotifications.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animationNotificationInstance);
      v11 = v14->BeginAnimatedSwitch(v14, currentDesktop.ptr_, direction, &animationNotificationInstance.ptr_);
      v12 = retaddr;
      if ( v11 >= 0 )
      {
LABEL_9:
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&currentDesktop);
        goto LABEL_10;
      }
      v13 = 52;
    }
    else
    {
      v13 = 50;
    }
    wil::details::in1diag3::_Log_Hr(
      v12,
      v13,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      v11);
    goto LABEL_9;
  }
LABEL_10:
  v15 =  IVirtualDesktopManagerPrivate::`vcall'{256,{flat}}((__int64)this->m_desktopManager.ptr_);
  v16 = v15;
  if ( v15 >= 0 )
  {
    if ( animationNotificationInstance.ptr_ )
      animationNotificationInstance.ptr_->NotifySuccessfulSwitch(animationNotificationInstance.ptr_);
    v16 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x38u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animationNotificationInstance);
  return v16;
}
