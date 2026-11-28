/*
 * XREFs of ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18004860C
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180048740 (-OnViewStateChanged@CSingleViewShellExperience@@QEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800180D0 (-EnableOverride@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@View.c)
 *     ?OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800417C0 (-OnViewCreated@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800448B0 (-OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x1800469B0 (-OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180048CD4 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B5C88 (--4-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ResetViews@CSingleViewShellExperience@@AEAAXXZ @ 0x18027E46C (-ResetViews@CSingleViewShellExperience@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSingleViewShellExperience::OnViewCreatedBase(
        CSingleViewShellExperience *this,
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *viewWrapper)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_viewWrapper; // rsi
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  __int64 (__fastcall *OnViewWrapperChanged)(DesktopSingleViewShellExperiencePersonality *); // rax
  HRESULT v7; // eax
  Windows::Internal::Shell::ViewManagerInterop::NavigationLevel v8; // r8d
  unsigned int v9; // edi
  bool m_shouldRun; // bp
  ZBID zbidDefault; // edx
  HRESULT v12; // eax
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  __int64 (__fastcall *OnViewCreated)(CStartExperienceManager *, CSingleViewShellExperience *); // rax
  HRESULT v15; // eax
  CSingleViewShellExperience::PendingViewAction pendingViewAction; // edi
  CSingleViewShellExperience::PendingViewActionShowFlags pendingViewShowFlags; // ebp
  HRESULT v19; // eax
  _BOOL8 v20; // r8
  HRESULT v21; // eax
  HRESULT v22; // eax
  unsigned int v23; // edx
  HRESULT v24; // eax
  wil::details::ScopeExitFn<<lambda_f9057347eb2ef0bad0470b7b5458da12> > cleanupIfPersonalityRejects; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+60h] [rbp+8h] BYREF

  p_viewWrapper = &this->_viewWrapper;
  if ( this->_viewWrapper.ptr_ )
  {
    pendingViewAction = this->_pendingViewAction;
    pendingViewShowFlags = this->_pendingViewShowFlags;
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    v19 = CSingleViewShellExperience::DestroyView(this);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v19);
    this->_pendingViewAction = pendingViewAction;
    this->_pendingViewShowFlags = pendingViewShowFlags;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
    p_viewWrapper,
    viewWrapper);
  exitFunctor.hState = (void **)&this->_args.hstr_;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanupIfPersonalityRejects,
    &exitFunctor);
  Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
  OnViewWrapperChanged = (__int64 (__fastcall *)(DesktopSingleViewShellExperiencePersonality *))Myptr->OnViewWrapperChanged;
  if ( OnViewWrapperChanged == DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged )
    v7 = DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged(Myptr);
  else
    v7 = OnViewWrapperChanged(Myptr);
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x194u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v7);
    m_shouldRun = cleanupIfPersonalityRejects.m_shouldRun;
  }
  else
  {
    m_shouldRun = 0;
    cleanupIfPersonalityRejects.m_shouldRun = 0;
    if ( this->_pendingViewAction == TraceLogging )
    {
      v9 = -2147023673;
      goto LABEL_28;
    }
    zbidDefault = this->_zbidDefault;
    if ( zbidDefault == ZBID_DEFAULT
      || (v12 = CSingleViewShellExperience::SetWindowBand(this, zbidDefault), v9 = v12, v12 >= 0) )
    {
      if ( this->_isSessionIdle )
      {
        ShellExperienceHelpers::NavigationLevelOverrideHelper::EnableOverride(
          &this->_navLevelOverrideHelper,
          p_viewWrapper->ptr_,
          v8);
        LOBYTE(v20) = this->_isSessionIdle;
        v21 = this->_eventHandler->OnIdleStateChanged(this->_eventHandler, this, v20);
        if ( v21 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x1AEu,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v21);
      }
      if ( !p_viewWrapper->ptr_ )
      {
        v9 = -2147023673;
        v23 = 441;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v9);
        goto LABEL_13;
      }
      eventHandler = this->_eventHandler;
      OnViewCreated = (__int64 (__fastcall *)(CStartExperienceManager *, CSingleViewShellExperience *))eventHandler->OnViewCreated;
      if ( OnViewCreated == CStartExperienceManager::OnViewCreated )
      {
        v15 = CStartExperienceManager::OnViewCreated((CStartExperienceManager *)eventHandler, this);
      }
      else if ( (char *)OnViewCreated == (char *)CHostExperienceManager::OnViewCreated )
      {
        v15 = CHostExperienceManager::OnViewCreated((CHostExperienceManager *)eventHandler, this);
      }
      else
      {
        v15 = OnViewCreated((CStartExperienceManager *)eventHandler, this);
      }
      v9 = v15;
      if ( v15 >= 0 )
        goto LABEL_13;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x1B5u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v15);
LABEL_28:
      v22 = CSingleViewShellExperience::DestroyView(this);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1BFu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v22);
      this->_pendingViewAction = None;
      this->_pendingViewShowFlags = None;
      CSingleViewShellExperience::ResetViews(this);
      v23 = 452;
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1A3u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v12);
  }
LABEL_13:
  if ( m_shouldRun )
  {
    v24 = CSingleViewShellExperience::DestroyView(cleanupIfPersonalityRejects.m_exitFunctor.__this);
    if ( v24 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x193u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v24);
  }
  return v9;
}
