/*
 * XREFs of ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010D3C
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x180010720 (-OnClientWindowReadyForPresentationChanged@CSingleViewShellExperience@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018EE0 (-OnViewShown@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047E9C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800BC960 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::ShowView(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  char v2; // r14
  HRESULT v4; // eax
  HRESULT v5; // edi
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT (__fastcall *OnViewShown)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  unsigned int v8; // edi
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  HRESULT v13; // eax
  wil::details::ScopeExitFn<<lambda_9ae7f4b71f8554f9e67f674bf49c4d79> > priorityCleanup; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = options;
  v16.hState = (void **)&this->_args.hstr_;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&priorityCleanup,
    &v16);
  if ( (v2 & 2) != 0 || (v10 = this->_eventHandler->OnViewUncloaking(this->_eventHandler, this), v8 = v10, v10 >= 0) )
  {
    this->_viewState = 2;
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    if ( this->_navLevelOverrideHelper.m_overriddenNavLevel )
    {
      this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Visible;
    }
    else
    {
      v4 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
             &this->_navLevelOverrideHelper,
             this->_viewWrapper.ptr_,
             NavigationLevel_Visible);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x7Eu,
          "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
          v4);
LABEL_5:
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x34Fu,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v5);
        if ( (v2 & 1) != 0
          || (v12 = this->m_personality._Myptr->BringToForeground(this->m_personality._Myptr), v12 >= 0)
          || (wil::details::in1diag3::_Log_Hr(
                retaddr,
                0x352u,
                "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
                v12),
              (v2 & 4) == 0) )
        {
          if ( (v2 & 2) == 0 )
          {
            v10 = this->m_personality._Myptr->ShowView(this->m_personality._Myptr);
            v8 = v10;
            if ( v10 < 0 )
            {
              v11 = 862;
              goto LABEL_26;
            }
            this->_eventHandler->OnViewUncloaked(this->_eventHandler, this);
          }
          eventHandler = this->_eventHandler;
          OnViewShown = eventHandler->OnViewShown;
          if ( (char *)OnViewShown == (char *)CStartExperienceManager::OnViewShown )
            CStartExperienceManager::OnViewShown((CStartExperienceManager *)eventHandler, this);
          else
            OnViewShown(eventHandler, this);
        }
        else
        {
          v13 = this->_eventHandler->OnSetForegroundFailed(this->_eventHandler, this);
          if ( v13 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              0x355u,
              "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
              v13);
        }
        v8 = 0;
        goto LABEL_12;
      }
    }
    v5 = 0;
    goto LABEL_5;
  }
  v11 = 840;
LABEL_26:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v10);
LABEL_12:
  if ( priorityCleanup.m_shouldRun )
    CSingleViewShellExperience::UnboostDiskIo(priorityCleanup.m_exitFunctor.__this);
  return v8;
}
