/*
 * XREFs of ?RuntimeClassInitialize@CHostExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180044A50
 * Callers:
 *     ??$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800CAC4C (--$MakeAndInitialize@VCHostExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@W.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x18008A8F8 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHostExperienceManager::RuntimeClassInitialize(
        CHostExperienceManager *this,
        IServiceProvider *pServiceProvider)
{
  HRESULT v4; // edi
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_messageService; // rsi
  UINT v6; // eax
  __int64 v7; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v8; // r8
  CImmersiveWindowMessageService *ptr; // rcx
  unsigned int *p_messageServiceCookieStartReady; // r9
  __int64 (__fastcall *Register)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v12; // eax
  UINT v13; // eax
  __int64 v14; // rdx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v15; // r8
  CImmersiveWindowMessageService *v16; // rcx
  unsigned int *p_messageServiceCookieResetActivationTimeoutPolicy; // r9
  __int64 (__fastcall *v18)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  HRESULT v19; // eax
  HRESULT v20; // ebx
  unsigned int v22; // edx
  signed int LastError; // eax
  unsigned int v24; // edx
  signed int v25; // eax
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  Microsoft::WRL::ComPtr<IUnknown>::operator=(&this->_lifetime, this);
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.Host",
    0x26u,
    0x25u);
  v27.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v27,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         pServiceProvider,
         v27.hstr_,
         experience.hstr_);
  v27.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v22 = 80;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->_viewExperience, experience.hstr_);
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v22 = 81;
    goto LABEL_16;
  }
  this->_viewExperience._zbidDefault = ZBID_IMMERSIVE_BACKGROUND;
  p_messageService = &this->_messageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_messageService);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&this->_messageService);
  if ( v4 < 0 )
  {
    v22 = 88;
    goto LABEL_16;
  }
  v6 = RegisterWindowMessageW(L"HostExperienceManager.StartReadyMessage");
  v7 = v6;
  this->_startReadyMessage = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    v20 = LastError;
    if ( LastError > 0 )
      v20 = (unsigned __int16)LastError | 0x80070000;
    if ( v20 >= 0 )
      return (unsigned int)v20;
    v24 = 94;
    goto LABEL_23;
  }
  v8 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL));
  ptr = (CImmersiveWindowMessageService *)p_messageService->ptr_;
  p_messageServiceCookieStartReady = &this->_messageServiceCookieStartReady;
  Register = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_messageService->ptr_->Register;
  if ( Register == CImmersiveWindowMessageService::Register )
    v12 = CImmersiveWindowMessageService::Register(ptr, v7, v8, p_messageServiceCookieStartReady);
  else
    v12 = Register(ptr, v7, v8, p_messageServiceCookieStartReady);
  v4 = v12;
  if ( v12 < 0 )
  {
    v22 = 95;
    goto LABEL_16;
  }
  v13 = RegisterWindowMessageW(L"HostExperienceManager.ResetActivationTimeoutPolicyMessage");
  v14 = v13;
  this->_resetActivationTimeoutPolicyMessage = v13;
  if ( v13 )
  {
    v15 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL));
    v16 = (CImmersiveWindowMessageService *)p_messageService->ptr_;
    p_messageServiceCookieResetActivationTimeoutPolicy = &this->_messageServiceCookieResetActivationTimeoutPolicy;
    v18 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_messageService->ptr_->Register;
    if ( v18 == CImmersiveWindowMessageService::Register )
      v19 = CImmersiveWindowMessageService::Register(v16, v14, v15, p_messageServiceCookieResetActivationTimeoutPolicy);
    else
      v19 = v18(v16, v14, v15, p_messageServiceCookieResetActivationTimeoutPolicy);
    v20 = v19;
    if ( v19 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x65u,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v19);
    return (unsigned int)v20;
  }
  v25 = GetLastError();
  v20 = v25;
  if ( v25 > 0 )
    v20 = (unsigned __int16)v25 | 0x80070000;
  if ( v20 < 0 )
  {
    v24 = 100;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      v20);
  }
  return (unsigned int)v20;
}
