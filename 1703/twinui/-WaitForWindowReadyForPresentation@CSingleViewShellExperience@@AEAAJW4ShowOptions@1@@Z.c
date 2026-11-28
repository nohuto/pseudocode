/*
 * XREFs of ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180010E2C
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x1800110D0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD60 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     ??$?0U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@CMarshaledInterface@@QEAA@PEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@Z @ 0x18000FFCC (--$-0U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEA.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@VCSingleViewShellExperience@@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@6783@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@01@PEAVCSingleViewShellExperience@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@5678@@Z@Z @ 0x1800103A4 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@I_ea_1800103A4.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010464 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@.c)
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::__lambda_00be1f95221eb842538ce67e0fb4e246_ @ 0x180011910 (_lambda_00be1f95221eb842538ce67e0fb4e246_--__lambda_00be1f95221eb842538ce67e0fb4e246_.c)
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::_lambda_00be1f95221eb842538ce67e0fb4e246_ @ 0x180011968 (_lambda_00be1f95221eb842538ce67e0fb4e246_--_lambda_00be1f95221eb842538ce67e0fb4e246_.c)
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x1800119CC (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     ??1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180011A6C (--1WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 *     wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___ @ 0x180011D7C (wil--ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___.c)
 *     ??$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI$$QEA_N2AEA_N@Z @ 0x180011D8C (--$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_00be1f95221eb842538ce67e0fb4e246___ @ 0x180011FB0 (Microsoft--WRL--Callback_Windows--Foundation--ITypedEventHandler_Windows--Internal--Shell--ViewM.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4NavigationLevel@4567@@Z @ 0x1800BC960 (-NavigateView@NavigationLevelOverrideHelper@ShellExperienceHelpers@@AEAAJPEAUIViewWrapper@ViewMa.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018D274 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=9
__int64 __fastcall CSingleViewShellExperience::WaitForWindowReadyForPresentation(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::ShowOptions options)
{
  char v2; // r15
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *p_viewWrapper; // rdi
  ShellExperienceHelpers::NavigationLevelOverrideHelper *p_navLevelOverrideHelper; // rbx
  HRESULT v6; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v7; // r8
  unsigned int v8; // esi
  HRESULT v9; // eax
  HRESULT v10; // ebx
  IWeakReference *ptr; // rbx
  CSingleViewShellExperience::WaitForWindowReadyForPresentation::__l18::<lambda_00be1f95221eb842538ce67e0fb4e246> *v12; // rax
  HRESULT v13; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  __int64 v17; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v19; // rax
  Microsoft::WRL::WeakRef weakRef; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> startingNavigationLevel; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  CMarshaledInterface marshaledHandler; // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > spHandler; // [rsp+60h] [rbp-A8h] BYREF
  SttExperienceManager::put_DesiredPosition::__l2::<lambda_336d2229fc27e1256820ac0c9c9ae072> exitFunctor; // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> spClientWindowState; // [rsp+78h] [rbp-90h] BYREF
  wil::details::ScopeExitFn<<lambda_6914baa2bbb41478f35591fe55a15932> > stopActivityOnExit; // [rsp+80h] [rbp-88h] BYREF
  char v27; // [rsp+98h] [rbp-70h]
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation activity; // [rsp+A0h] [rbp-68h] BYREF
  Microsoft::WRL::WeakRef v29; // [rsp+1E8h] [rbp+E0h] BYREF
  void *retaddr; // [rsp+370h] [rbp+268h]

  activity.__vftable = (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation_vtbl *)-2LL;
  v2 = options;
  LODWORD(marshaledHandler._spMarshal.ptr_) = -1;
  p_viewWrapper = &this->_viewWrapper;
  this->_viewWrapper.ptr_->get_NavigationLevel(
    this->_viewWrapper.ptr_,
    (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel *)&marshaledHandler);
  LOBYTE(weakRef.ptr_) = this->_presentationReadyToken.value != 0;
  p_navLevelOverrideHelper = &this->_navLevelOverrideHelper;
  BYTE1(weakRef.ptr_) = this->_navLevelOverrideHelper.m_overriddenNavLevel != NavigationLevel_Closed;
  LODWORD(startingNavigationLevel.ptr_) = marshaledHandler._spMarshal.ptr_;
  exitFunctor.__this = (SttExperienceManager *const)WindowsGetStringRawBuffer(this->_experience.hstr_, 0LL);
  spHandler.ptr_ = (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)WindowsGetStringRawBuffer(this->_aumid.hstr_, 0LL);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Start<unsigned short const *,unsigned short const *,unsigned int,bool,bool,bool &>(
    (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&activity.m_callbackHolder,
    (const wchar_t **)&spHandler,
    (const wchar_t **)&exitFunctor,
    (unsigned int *)&startingNavigationLevel,
    (bool *)&weakRef.ptr_ + 1,
    (bool *)&weakRef,
    &this->_isSessionIdle);
  exitFunctor.__this = (SttExperienceManager *const)&activity.m_callbackHolder;
  exitFunctor.initialPosition = (Windows::Gaming::UI::GameChatOverlayPosition *)this;
  wil::ScopeExit__lambda_336d2229fc27e1256820ac0c9c9ae072___(
    (wil::details::ScopeExitFn<<lambda_336d2229fc27e1256820ac0c9c9ae072> > *)&stopActivityOnExit.m_exitFunctor.__this,
    &exitFunctor);
  stopActivityOnExit.m_exitFunctor.activity = 0LL;
  v6 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
         p_viewWrapper,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&stopActivityOnExit);
  v8 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x301u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v6);
    goto LABEL_13;
  }
  if ( p_navLevelOverrideHelper->m_overriddenNavLevel )
  {
    p_navLevelOverrideHelper->m_overriddenNavLevel = NavigationLevel_Visible;
    goto LABEL_4;
  }
  v9 = ShellExperienceHelpers::NavigationLevelOverrideHelper::NavigateView(
         &this->_navLevelOverrideHelper,
         p_viewWrapper->ptr_,
         NavigationLevel_Visible);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_4:
    v10 = 0;
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x7Eu,
    "internal\\Shell\\private\\inc\\NavigationLevelOverrideHelper.h",
    v9);
LABEL_5:
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x304u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      v10);
  if ( (v2 & 1) == 0 )
  {
    v15 = this->m_personality._Myptr->BringToForeground(this->m_personality._Myptr);
    v8 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x308u,
        "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        v15);
      if ( (v2 & 4) != 0 )
      {
        v16 = this->_eventHandler->OnSetForegroundFailed(this->_eventHandler, this);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x30Au,
            "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
            v16);
        goto LABEL_13;
      }
    }
  }
  if ( this->_presentationReadyToken.value )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      0x339u,
      "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      -2147023654);
LABEL_12:
    v8 = 0;
    goto LABEL_13;
  }
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,CSingleViewShellExperience,Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
    (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&exitFunctor,
    this,
    v7);
  ptr = this->_weakRefParent.ptr_;
  startingNavigationLevel.ptr_ = (IAppLayoutItem *)ptr;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&startingNavigationLevel);
  CMarshaledInterface::CMarshaledInterface(
    (CMarshaledInterface *)&spHandler,
    (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)exitFunctor.__this);
  lambda_00be1f95221eb842538ce67e0fb4e246_::_lambda_00be1f95221eb842538ce67e0fb4e246_(
    &v29,
    (CSingleViewShellExperience *const)&startingNavigationLevel,
    (const CMarshaledInterface *)this,
    (const SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&spHandler);
  Microsoft::WRL::Callback_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IClientWindowState_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs_____ptr64___lambda_00be1f95221eb842538ce67e0fb4e246___(
    (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&spClientWindowState,
    v12);
  lambda_00be1f95221eb842538ce67e0fb4e246_::__lambda_00be1f95221eb842538ce67e0fb4e246_(&v29);
  v13 = ((__int64 (__fastcall *)(SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *, Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, EventRegistrationToken *))stopActivityOnExit.m_exitFunctor.activity->__vftable[3].StopActivity)(
          stopActivityOnExit.m_exitFunctor.activity,
          spClientWindowState.ptr_,
          &this->_presentationReadyToken);
  v8 = v13;
  if ( v13 >= 0 )
  {
    v27 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&spClientWindowState);
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spHandler);
    if ( ptr )
    {
      startingNavigationLevel.ptr_ = 0LL;
      if ( (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
      else
        ptr->Release(ptr);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&exitFunctor);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x334u,
    "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
    v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&spClientWindowState);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&spHandler);
  if ( ptr )
  {
    startingNavigationLevel.ptr_ = 0LL;
    if ( (unsigned int (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease((Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> > *)&exitFunctor);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&stopActivityOnExit);
  if ( v27 )
  {
    v27 = 0;
    v17 = *(_QWORD *)&stopActivityOnExit.m_shouldRun;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)&stopActivityOnExit.m_shouldRun + 16LL), 0LL);
    v19 = WindowsGetStringRawBuffer(*(HSTRING *)(v17 + 8), 0LL);
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(
      (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)stopActivityOnExit.m_exitFunctor.__this,
      v19,
      StringRawBuffer);
  }
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::~WaitForWindowReadyForPresentation((SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)&activity.m_callbackHolder);
  return v8;
}
