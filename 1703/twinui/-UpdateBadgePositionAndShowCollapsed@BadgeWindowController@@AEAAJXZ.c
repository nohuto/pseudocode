/*
 * XREFs of ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18025B254
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x180258FAC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x18025B5C0 (-WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18025B320 (-UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::UpdateBadgePositionAndShowCollapsed(BadgeWindowController *this)
{
  HRESULT updated; // eax
  unsigned int v3; // ebx
  unsigned int v4; // edx
  bool m_shouldRun; // al
  HRESULT v6; // eax
  wil::details::ScopeExitFn<<lambda_59a23c2950c4dc0ac25bea66b58a84c5> > scopeExit; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> v10; // [rsp+50h] [rbp+8h] BYREF

  v10.hState = (void **)&this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBadgeWindowController,IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IBadgeWindowController,Microsoft::WRL::Details::InterfaceList<IBadgeWindowInteractionHandler,Microsoft::WRL::Details::Nil> >,0,0>::IBadgeWindowController::IUnknown::__vftable;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&scopeExit,
    &v10);
  updated = BadgeWindowController::UpdateBadgeState(this, Collapsed);
  v3 = updated;
  if ( updated >= 0 )
  {
    updated = this->m_badgeWindow.ptr_->Show(this->m_badgeWindow.ptr_);
    v3 = updated;
    if ( updated >= 0 )
    {
      m_shouldRun = 0;
      v3 = 0;
      goto LABEL_7;
    }
    v4 = 757;
  }
  else
  {
    v4 = 756;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v4,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    updated);
  m_shouldRun = scopeExit.m_shouldRun;
LABEL_7:
  if ( m_shouldRun )
  {
    v6 = scopeExit.m_exitFunctor.__this->m_badgeWindow.ptr_->Hide(scopeExit.m_exitFunctor.__this->m_badgeWindow.ptr_);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2F2u,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v6);
  }
  return v3;
}
