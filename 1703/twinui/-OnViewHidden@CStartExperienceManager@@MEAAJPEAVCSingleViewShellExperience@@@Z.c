/*
 * XREFs of ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180018CE0
 * Callers:
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z @ 0x180010844 (-Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z.c)
 * Callees:
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x18001612C (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_98867f1afc78c8daf0784baefbc092ee__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64___ @ 0x1800161A4 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_98867f1afc78c8daf0784baefbc092ee__Windo.c)
 *     ?ReleaseResources@CStartSizingFrame@@QEAAXXZ @ 0x1800163A8 (-ReleaseResources@CStartSizingFrame@@QEAAXXZ.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z @ 0x180047650 (-ShowBorder@CSingleViewShellExperience@@QEAAJW4Border@1@W4ACCENT_STATE@@KPEBUtagRECT@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005918C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18008B264 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B8190 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStartExperienceManager::OnViewHidden(
        CStartExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v3; // eax
  unsigned int v4; // r9d
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > >,1,0> *v5; // rdi
  Microsoft::WRL::Details::EventTargetArray *ptr; // rbx
  HRESULT started; // edi
  HWND v9; // rax
  Microsoft::WRL::Details::Dummy v10; // r8
  __int64 v11; // rax
  unsigned int v12; // edx
  HSTRING__ *argumentsRaw; // [rsp+28h] [rbp-19h]
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> v14; // [rsp+48h] [rbp+7h] BYREF
  XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> result; // [rsp+50h] [rbp+Fh] BYREF
  Microsoft::WRL::Wrappers::HStringReference v16; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  *(_QWORD *)&result._hr = -2LL;
  CStartSizingFrame::ReleaseResources((CStartSizingFrame *)&this->_hideAnimation);
  if ( this->_showAnimation._id.Data4[0] )
  {
    this->_showAnimation._id.Data4[0] = 0;
    v9 = ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_exitTransitionToCortanaCompletedEvent.targetsPointerLock_.SRWLock_.Value);
    EnableWindow(v9, 1);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v16,
      &StartExperienceEvents::NotifyResetExitTransition,
      v10);
    started = ExperienceManagerUtils::RaiseReactivatedEvent(
                (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_exitTransitionToCortanaCompletedEvent.targetsPointerLock_.SRWLock_.Value,
                (unsigned int)this->_viewExperience._propertySet.ptr_,
                (HSTRING__ *)this->_dismissRequestedEvent.addRemoveLock_.SRWLock_.Value,
                (HSTRING__ *)this->_exitTransitionToCortanaCompletedEvent.targets_.ptr_,
                *(HSTRING__ **)(v11 + 24),
                0LL,
                0LL);
    v16.hstr_ = 0LL;
    if ( started < 0 )
    {
      v12 = 746;
      goto LABEL_10;
    }
  }
  else
  {
    v3 = CExperienceManagerAnimationHelper::End((CExperienceManagerAnimationHelper *)&this->_viewExperience._aumidTest);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2EEu,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v3);
  }
  CSingleViewShellExperience::ShowBorder(
    (CSingleViewShellExperience *)&this->_dismissRequestedEvent.targetsPointerLock_,
    None,
    ACCENT_DISABLED,
    v4,
    (const tagRECT *)argumentsRaw);
  v5 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > >,1,0>;
  *(_OWORD *)&v16.header_.Reserved.Reserved1 = (unsigned __int64)&this[-1].m_sizingFrame.m_dCompDevice;
  v14.ptr_ = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&result,
    (_RTL_SRWLOCK *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > >,1,0>);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v14,
    (const Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > >,1,0>);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&result);
  ptr = v14.ptr_;
  if ( !v14.ptr_ )
    return 0LL;
  started = Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_98867f1afc78c8daf0784baefbc092ee__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64___(
              (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::StartExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2> >::InvokeAll::__l2::<lambda_98867f1afc78c8daf0784baefbc092ee> *)&v16,
              v14.ptr_,
              (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)v5);
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  if ( started >= 0 )
    return 0LL;
  v12 = 755;
LABEL_10:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    started);
  return (unsigned int)started;
}
