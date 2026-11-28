/*
 * XREFs of ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844
 * Callers:
 *     ?DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z @ 0x1800168E4 (-DismissImpl@CJumpViewExperienceManager@@AEAAJ_N@Z.c)
 *     ?HideViewExperience@CInputDialExperienceManager@@UEAAJXZ @ 0x18001E570 (-HideViewExperience@CInputDialExperienceManager@@UEAAJXZ.c)
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z @ 0x1800419A0 (-Hide@CStartExperienceManager@@UEAAJI@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x180048CA4 (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180270DDC (-CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ @ 0x18027B5C0 (-OnDismiss@CharmsBarStyleFlyoutExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180010C14 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ??$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAIAEBQEAUHWND__@@@Z @ 0x180011344 (--$Start@PEBGPEBGIAEBQEAUHWND__@@@Hide@SingleViewExperienceTelemetry@@SA-AV01@$$QEAPEBG0$$QEAIAE.c)
 *     ??1Hide@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180011478 (--1Hide@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1800114A0 (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?HideView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180011D20 (-HideView@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ.c)
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018CE0 (-OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018DE0 (-OnViewCloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180047C74 (-UnboostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z.c)
 *     ?UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180047E9C (-UnboostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009106C (-Stop@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800BC92C (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSingleViewShellExperience::Hide(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::HideOptions options)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v4; // edx
  CSingleViewShellExperience::ExperienceViewState viewState; // ecx
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT (__fastcall *OnViewCloaking)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  HRESULT v8; // eax
  unsigned int v9; // edi
  DesktopSingleViewShellExperiencePersonality *Myptr; // rcx
  __int64 (*HideView)(void); // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  SingleViewShellExperienceEventHandler *v14; // rcx
  HRESULT (__fastcall *OnViewHidden)(SingleViewShellExperienceEventHandler *, CSingleViewShellExperience *); // rax
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> exitFunctor; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *StringRawBuffer; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::ScopeExitFn<<lambda_a7f15287e5878abd1220aaf01e051b7a> > ensurePriorityUnboost; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-A0h]
  SingleViewExperienceTelemetry::Hide activity; // [rsp+70h] [rbp-98h] BYREF
  void *retaddr; // [rsp+1D0h] [rbp+C8h]

  v22 = -2LL;
  exitFunctor.hState = (void **)&this->_args.hstr_;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&ensurePriorityUnboost.m_shouldRun,
    &exitFunctor);
  ptr = this->_viewWrapper.ptr_;
  if ( ptr )
    exitFunctor.hState = (void **)ExperienceManagerUtils::WindowFromViewWrapper(ptr);
  else
    exitFunctor.hState = 0LL;
  v18[0] = this->_viewState;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  ensurePriorityUnboost.m_exitFunctor.__this = (CSingleViewShellExperience *const)WindowsGetStringRawBuffer(
                                                                                    this->_aumid.hstr_,
                                                                                    0LL);
  SingleViewExperienceTelemetry::Hide::Start<unsigned short const *,unsigned short const *,unsigned int,HWND__ * const &>(
    (SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder,
    (const wchar_t **)&ensurePriorityUnboost,
    (const wchar_t **)&StringRawBuffer,
    v18,
    (HWND__ *const *)&exitFunctor);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  viewState = this->_viewState;
  if ( viewState == Visible )
  {
    if ( this->_pendingViewAction != Telemetry )
    {
LABEL_24:
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
        v4);
LABEL_18:
      v9 = 0;
      goto LABEL_19;
    }
LABEL_29:
    this->_pendingViewAction = None;
    this->_pendingViewShowFlags = None;
    goto LABEL_24;
  }
  if ( viewState == NotVisible )
    goto LABEL_29;
  eventHandler = this->_eventHandler;
  OnViewCloaking = eventHandler->OnViewCloaking;
  if ( (char *)OnViewCloaking == (char *)CStartExperienceManager::OnViewCloaking )
    v8 = CStartExperienceManager::OnViewCloaking((CStartExperienceManager *)eventHandler, this);
  else
    v8 = OnViewCloaking(eventHandler, this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( this->_viewWrapper.ptr_ && this->_viewState == 2 )
    {
      this->_viewState = NotVisible;
      Myptr = (DesktopSingleViewShellExperiencePersonality *)this->m_personality._Myptr;
      HideView = (__int64 (*)(void))Myptr->HideView;
      if ( (char *)HideView == (char *)DesktopSingleViewShellExperiencePersonality::HideView )
        v12 = DesktopSingleViewShellExperiencePersonality::HideView(Myptr);
      else
        v12 = HideView();
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x3CAu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v12);
      v13 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(
              &this->_navLevelOverrideHelper,
              this->_viewWrapper.ptr_,
              NavigationLevel_Inactive);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x3CBu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v13);
    }
    SingleViewExperienceTelemetry::Hide::Stop(
      (SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder,
      this->_viewState);
    v14 = this->_eventHandler;
    OnViewHidden = v14->OnViewHidden;
    if ( (char *)OnViewHidden == (char *)CStartExperienceManager::OnViewHidden )
      CStartExperienceManager::OnViewHidden((CStartExperienceManager *)v14, this);
    else
      OnViewHidden(v14, this);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3BBu,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v8);
LABEL_19:
  SingleViewExperienceTelemetry::Hide::~Hide((SingleViewExperienceTelemetry::Hide *)&activity.m_callbackHolder);
  if ( (_BYTE)v21 )
  {
    CSingleViewShellExperience::UnboostPriority(
      *(CSingleViewShellExperience **)&ensurePriorityUnboost.m_shouldRun,
      LaunchWithTile);
    CSingleViewShellExperience::UnboostDiskIo(*(CSingleViewShellExperience **)&ensurePriorityUnboost.m_shouldRun);
  }
  return v9;
}
