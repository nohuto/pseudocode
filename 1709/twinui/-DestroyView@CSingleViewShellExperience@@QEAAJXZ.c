/*
 * XREFs of ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180080770
 * Callers:
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x18004EB30 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180080D80 (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?DestroyView@CInputDialExperienceManager@@UEAAJXZ @ 0x18015C430 (-DestroyView@CInputDialExperienceManager@@UEAAJXZ.c)
 *     wil::details::ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___::_ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___ @ 0x180160D54 (wil--details--ScopeExitFn__lambda_f9057347eb2ef0bad0470b7b5458da12___--_ScopeExitFn__lambda_f905.c)
 *     ?HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ @ 0x1802448C0 (-HideFlyout@CDevicePickerExperienceManager@@UEAAJXZ.c)
 *     ?TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x18024A668 (-TransitionToState@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z.c)
 *     ?Hide@CSharePickerExperienceManager@@UEAAJXZ @ 0x18024BC40 (-Hide@CSharePickerExperienceManager@@UEAAJXZ.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18024FEC4 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CExpansionExperienceManager@@UEAAJXZ @ 0x180257880 (-OnDismiss@CExpansionExperienceManager@@UEAAJXZ.c)
 *     ?HideFlyout@CMiracastControllerExperienceManager@@UEAAJXZ @ 0x180257ED0 (-HideFlyout@CMiracastControllerExperienceManager@@UEAAJXZ.c)
 *     ?DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ @ 0x180259BE8 (-DestroyFlyout@CharmsBarStyleFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ @ 0x18025A36C (-HideFlyout@CBaseTrayFlyoutExperienceManager@@QEAAJXZ.c)
 *     ?OnDismiss@CBaseTrayFlyoutExperienceManager@@UEAAJXZ @ 0x18025A6C0 (-OnDismiss@CBaseTrayFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x18000D6D4 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18000D8FC (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800813E4 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSingleViewShellExperience::DestroyView(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::HideOptions a2)
{
  __int64 result; // rax
  HRESULT v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_viewWrapper.ptr_ )
  {
    CSingleViewShellExperience::Hide(this, a2);
    v4 = this->_eventHandler->OnViewDestroying(this->_eventHandler, this);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1CCu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v4);
    v5 = CSingleViewShellExperience::NavigateView(this, NavigationLevel_Closed);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = CSingleViewShellExperience::OnViewDestroyedBase(this);
      v8 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1CEu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v7);
      return v8;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CDu,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v5);
      return v6;
    }
  }
  else
  {
    this->_pendingViewShowFlags = None;
    result = 0LL;
    this->_pendingViewAction = TraceLogging;
  }
  return result;
}
