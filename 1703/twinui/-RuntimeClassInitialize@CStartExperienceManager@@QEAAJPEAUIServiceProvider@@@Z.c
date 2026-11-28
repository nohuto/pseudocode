/*
 * XREFs of ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180041B64
 * Callers:
 *     ??$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800CA32C (--$MakeAndInitialize@VCStartExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18009B660 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x1800A0920 (-Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CStartExperienceManager::RuntimeClassInitialize(
        CStartExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT HostExperiencePriorityManipulator; // esi
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  HRESULT v7; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_m_messageService; // r15
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v9; // r8
  CImmersiveWindowMessageService *ptr; // rcx
  unsigned int *p_m_messageServiceCookieSettingChange; // r9
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v13; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v14; // r8
  CImmersiveWindowMessageService *v15; // rcx
  unsigned int *p_m_messageServiceCookieLaunchResult; // r9
  __int64 (__fastcall *v17)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v18; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v19; // r8
  CImmersiveWindowMessageService *v20; // rcx
  unsigned int *p_m_messageServiceCookieDwmCompositionChanged; // r9
  __int64 (__fastcall *v22)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v23; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v24; // rcx
  ITransitionCoordinator *v25; // rcx
  HRESULT v26; // eax
  unsigned int v27; // ebx
  unsigned int v29; // edx
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-70h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.StartMenu",
    0x2Bu,
    0x2Au);
  v31.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v31,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        &this->_viewExperience,
                                        (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        pServiceProvider,
                                        v31.hstr_,
                                        experience.hstr_);
  v31.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 214;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v29,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      HostExperiencePriorityManipulator);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&experience, &StartExperienceHostVS_AppId_Test, v5);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                        &this->_viewExperience,
                                        *(HSTRING__ **)(v6 + 24));
  experience.hstr_ = 0LL;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 215;
    goto LABEL_25;
  }
  this->_viewExperience._zbidDefault = ZBID_IMMERSIVE_MOGO;
  v7 = TDLCrashDetector::Initialize(
         &this->m_crashDetector,
         (ITDLCrashCallback *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xDAu,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v7);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_immersiveShell,
    (IDCompositionDevice *)pServiceProvider);
  p_m_messageService = &this->m_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_messageService);
  HostExperiencePriorityManipulator = pServiceProvider->QueryService(
                                        pServiceProvider,
                                        &IID_IImmersiveWindowMessageService,
                                        &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
                                        (void **)&this->m_messageService);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 223;
    goto LABEL_25;
  }
  v9 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != 0LL));
  ptr = (CImmersiveWindowMessageService *)p_m_messageService->ptr_;
  p_m_messageServiceCookieSettingChange = &this->m_messageServiceCookieSettingChange;
  Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_m_messageService->ptr_->Register;
  if ( Register == CImmersiveWindowMessageService::Register )
    v13 = CImmersiveWindowMessageService::Register(ptr, 0x1Au, v9, p_m_messageServiceCookieSettingChange);
  else
    v13 = Register(ptr, 26u, v9, p_m_messageServiceCookieSettingChange);
  HostExperiencePriorityManipulator = v13;
  if ( v13 < 0 )
  {
    v29 = 224;
    goto LABEL_25;
  }
  v14 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != 0LL));
  v15 = (CImmersiveWindowMessageService *)p_m_messageService->ptr_;
  p_m_messageServiceCookieLaunchResult = &this->m_messageServiceCookieLaunchResult;
  v17 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_m_messageService->ptr_->Register;
  if ( v17 == CImmersiveWindowMessageService::Register )
    v18 = CImmersiveWindowMessageService::Register(v15, 0x401u, v14, p_m_messageServiceCookieLaunchResult);
  else
    v18 = v17(v15, 1025u, v14, p_m_messageServiceCookieLaunchResult);
  HostExperiencePriorityManipulator = v18;
  if ( v18 < 0 )
  {
    v29 = 225;
    goto LABEL_25;
  }
  v19 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil> > > >,1,0> & -(__int64)(this != 0LL));
  v20 = (CImmersiveWindowMessageService *)p_m_messageService->ptr_;
  p_m_messageServiceCookieDwmCompositionChanged = &this->m_messageServiceCookieDwmCompositionChanged;
  v22 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_m_messageService->ptr_->Register;
  if ( v22 == CImmersiveWindowMessageService::Register )
    v23 = CImmersiveWindowMessageService::Register(v20, 0x31Eu, v19, p_m_messageServiceCookieDwmCompositionChanged);
  else
    v23 = v22(v20, 798u, v19, p_m_messageServiceCookieDwmCompositionChanged);
  HostExperiencePriorityManipulator = v23;
  if ( v23 < 0 )
  {
    v29 = 226;
    goto LABEL_25;
  }
  v24 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v24 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v24->Release(v24);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        pServiceProvider,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v29 = 228;
    goto LABEL_25;
  }
  v25 = this->m_transitionCoordinator.ptr_;
  if ( v25 )
  {
    this->m_transitionCoordinator.ptr_ = 0LL;
    v25->Release(v25);
  }
  v26 = pServiceProvider->QueryService(
          pServiceProvider,
          (const _GUID *)&SID_TransitionCoordinator,
          &GUID_b1bed1ae_63da_4687_8063_c89ec276d28a,
          (void **)&this->m_transitionCoordinator);
  v27 = v26;
  if ( v26 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xE5u,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    v26);
  return v27;
}
