/*
 * XREFs of ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18004DB84
 * Callers:
 *     ??$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800C919C (--$MakeAndInitialize@VCInputDialExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Deta.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z @ 0x18003E340 (-Register@CImmersiveSessionIdleDetector@@UEAAJPEAUIImmersiveSessionIdleNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ @ 0x18004D8F4 (-SetUpPreviewTimer@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ @ 0x18004DA84 (-EnsureInputHostManager@CInputDialExperienceManager@@AEAAJXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ @ 0x180051014 (-CleanUpAndNotifyClients@InputDialMenuStateModel@@QEAAJXZ.c)
 *     ?Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z @ 0x1800591C0 (-Register@CImmersiveShellHookService@@EEAAJQEB_KIPEAUIImmersiveShellHookNotification@@PEAK@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800A3B90 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ @ 0x1800C9F60 (-Setup@InputDialDeviceObserver@InputDialCommon@@QEAAJXZ.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CInputDialExperienceManager::RuntimeClassInitialize(
        CInputDialExperienceManager *this,
        IDCompositionDevice *pServiceProvider)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *p_sessionIdleDetector; // rsi
  IImmersiveSessionIdleNotification *v6; // rdx
  CImmersiveSessionIdleDetector *ptr; // rcx
  unsigned int *p_sessionIdleDetectorCookie; // r8
  HRESULT (__fastcall *Register)(IImmersiveSessionIdleDetector *, IImmersiveSessionIdleNotification *, unsigned int *); // rax
  int v10; // eax
  Microsoft::WRL::ComPtr<IImmersiveShellHookService> *p_shellHookService; // rsi
  IImmersiveShellHookNotification *v12; // r9
  CImmersiveShellHookService *v13; // rcx
  HRESULT (__fastcall *v14)(IImmersiveShellHookService *, const unsigned __int64 *const, unsigned int, IImmersiveShellHookNotification *, unsigned int *); // rax
  int v15; // eax
  IInputHostLayoutChanges *v16; // rdx
  IInputHostLayout *v17; // rcx
  unsigned int *p_ihmLayoutChangeCookie; // r8
  HRESULT (__fastcall *RegisterForIHMChanges)(IInputHostLayout *, IInputHostLayoutChanges *, unsigned int *); // rax
  int v20; // eax
  IServiceProvider *v21; // rbx
  HRESULT HostExperiencePriorityManipulator; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v23; // rcx
  HRESULT v24; // eax
  InputDialCommon::InputDialDeviceObserver *v25; // rax
  InputDialCommon::InputDialDeviceObserver *v26; // rsi
  InputDialCommon::InputDialDeviceObserver *v27; // rbx
  std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *p_pairedObserver; // rdi
  InputDialCommon::InputDialDeviceObserver *Myptr; // rcx
  unsigned int v31; // edx
  unsigned int v32; // edx
  HSTRING__ *experience; // [rsp+28h] [rbp-39h]
  Microsoft::WRL::ComPtr<ITaskService> v34; // [rsp+38h] [rbp-29h] BYREF
  _QWORD v35[2]; // [rsp+40h] [rbp-21h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v36; // [rsp+50h] [rbp-11h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v37; // [rsp+70h] [rbp+Fh] BYREF
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  v35[1] = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x119u,
    "RuntimeClassInitialize");
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_serviceProvider,
    pServiceProvider);
  v36.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v36,
    L"Windows.Internal.ShellExperience.InputDial",
    0x2Bu,
    0x2Au);
  v37.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v37,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<InputDial::IInputDialDeviceCallback,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         (IServiceProvider *)pServiceProvider,
         (Windows::Internal::Shell::Experience::IShellExperienceDispatcherCustomization *)v37.hstr_,
         v36.hstr_);
  v37.hstr_ = 0LL;
  v36.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v31 = 289;
LABEL_38:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v31,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  p_sessionIdleDetector = &this->_sessionIdleDetector;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_sessionIdleDetector);
  v4 = ((__int64 (__fastcall *)(IDCompositionDevice *, GUID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector> *))pServiceProvider->Commit)(
         pServiceProvider,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         &this->_sessionIdleDetector);
  if ( v4 < 0 )
  {
    v31 = 293;
    goto LABEL_38;
  }
  v6 = (IImmersiveSessionIdleNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  ptr = (CImmersiveSessionIdleDetector *)p_sessionIdleDetector->ptr_;
  p_sessionIdleDetectorCookie = &this->_sessionIdleDetectorCookie;
  Register = p_sessionIdleDetector->ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveSessionIdleDetector::Register )
    v10 = CImmersiveSessionIdleDetector::Register(ptr, v6, p_sessionIdleDetectorCookie);
  else
    v10 = Register((IImmersiveSessionIdleDetector *)ptr, v6, p_sessionIdleDetectorCookie);
  v4 = v10;
  if ( v10 < 0 )
  {
    v31 = 295;
    goto LABEL_38;
  }
  p_shellHookService = &this->_shellHookService;
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&this->_shellHookService);
  v4 = ((__int64 (__fastcall *)(IDCompositionDevice *, SID *, GUID *, Microsoft::WRL::ComPtr<IImmersiveShellHookService> *))pServiceProvider->Commit)(
         pServiceProvider,
         &SID_ImmersiveShellHookService,
         &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
         &this->_shellHookService);
  if ( v4 < 0 )
  {
    v31 = 304;
    goto LABEL_38;
  }
  v12 = (IImmersiveShellHookNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL));
  v13 = (CImmersiveShellHookService *)p_shellHookService->ptr_;
  v14 = p_shellHookService->ptr_->Register;
  experience = (HSTRING__ *)&this->_shellHookCookie;
  if ( (char *)v14 == (char *)CImmersiveShellHookService::Register )
    v15 = CImmersiveShellHookService::Register(v13, c_hookMessages, 3u, v12, (unsigned int *)experience);
  else
    v15 = v14(v13, c_hookMessages, 3u, v12, (unsigned int *)experience);
  v4 = v15;
  if ( v15 < 0 )
  {
    v31 = 305;
    goto LABEL_38;
  }
  v4 = CInputDialExperienceManager::SetUpPreviewTimer(this);
  if ( v4 < 0 )
  {
    v31 = 307;
    goto LABEL_38;
  }
  v4 = CInputDialExperienceManager::EnsureInputHostManager(this);
  if ( v4 < 0 )
  {
    v31 = 309;
    goto LABEL_38;
  }
  v16 = (IInputHostLayoutChanges *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveShellHookNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v17 = this->_inputHostManager.ptr_;
  p_ihmLayoutChangeCookie = &this->_ihmLayoutChangeCookie;
  RegisterForIHMChanges = v17->RegisterForIHMChanges;
  if ( (char *)RegisterForIHMChanges == (char *)CInputHostLayout::RegisterForIHMChanges )
    v20 = CInputHostLayout::RegisterForIHMChanges((CInputHostLayout *)v17, v16, p_ihmLayoutChangeCookie);
  else
    v20 = RegisterForIHMChanges(v17, v16, p_ihmLayoutChangeCookie);
  v4 = v20;
  if ( v20 < 0 )
  {
    v31 = 310;
    goto LABEL_38;
  }
  v36.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v36,
    L"InputDialExperienceHostVS_ccv6fwk6gx0xp!App",
    0x2Cu,
    0x2Bu);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->_viewExperience, v36.hstr_);
  v36.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v31 = 313;
    goto LABEL_38;
  }
  v34.ptr_ = 0LL;
  v21 = this->_serviceProvider.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  HostExperiencePriorityManipulator = v21->QueryService(
                                        v21,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        (void **)&v34.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v32 = 316;
LABEL_54:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v32,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      HostExperiencePriorityManipulator);
    goto LABEL_34;
  }
  v23 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v23 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v23->Release(v23);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)v34.ptr_,
                                        &this->_hostExperiencePriorityManipulator.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v32 = 317;
    goto LABEL_54;
  }
  v24 = InputDialMenuStateModel::CleanUpAndNotifyClients(this->_menuStateModel._Myptr);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x141u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v24);
  v25 = (InputDialCommon::InputDialDeviceObserver *)operator new(0x18uLL);
  v26 = v25;
  v35[0] = v25;
  if ( v25 )
  {
    v25->_cDevices = 0;
    v25->_hDevQuery = 0LL;
    v25->_pContext = (InputDialCommon::IInputDialPairedEventCallback *)((unsigned __int64)&this->InputDialCommon::IInputDialPairedEventCallback & -(__int64)(this != 0LL));
  }
  else
  {
    v26 = 0LL;
  }
  v27 = v26;
  v35[0] = v26;
  p_pairedObserver = &this->_pairedObserver;
  if ( p_pairedObserver != (std::unique_ptr<InputDialCommon::InputDialDeviceObserver> *)v35 )
  {
    v27 = 0LL;
    v35[0] = 0LL;
    Myptr = p_pairedObserver->_Myptr;
    if ( v26 != p_pairedObserver->_Myptr )
    {
      if ( Myptr )
        operator delete(Myptr);
      p_pairedObserver->_Myptr = v26;
    }
  }
  if ( v27 )
    operator delete(v27);
  if ( !p_pairedObserver->_Myptr )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x144u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      -2147024882);
    goto LABEL_34;
  }
  HostExperiencePriorityManipulator = InputDialCommon::InputDialDeviceObserver::Setup(p_pairedObserver->_Myptr);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v32 = 326;
    goto LABEL_54;
  }
  v4 = 0;
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v4;
}
