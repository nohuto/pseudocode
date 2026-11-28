/*
 * XREFs of ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18027E374
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047E9C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18027E46C (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewDestroyedBase(CSingleViewShellExperience *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  wil::details::ScopeExitFn<<lambda_4c551f96b4d47870eead9a7d5ac91a0d> > ensureResetViewWrapper; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+50h] [rbp+8h] BYREF

  this->_launchPriorityBoostCount = 1;
  CSingleViewShellExperience::UnboostPriority(this, Launch);
  CSingleViewShellExperience::UnboostPriority(this, LaunchWithTile);
  CSingleViewShellExperience::UnboostDiskIo(this);
  this->_viewState = Visible;
  this->_pendingViewAction = None;
  this->_pendingViewShowFlags = None;
  exitFunctor.hState = (void **)&this->_args.hstr_;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&ensureResetViewWrapper,
    &exitFunctor);
  v2 = this->_eventHandler->OnViewDestroyed(this->_eventHandler, this);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x218u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v2);
  if ( ensureResetViewWrapper.m_shouldRun )
    CSingleViewShellExperience::ResetViews(ensureResetViewWrapper.m_exitFunctor.__this);
  return v3;
}
