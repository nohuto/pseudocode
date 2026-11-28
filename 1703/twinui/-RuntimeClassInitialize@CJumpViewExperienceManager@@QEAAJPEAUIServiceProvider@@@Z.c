/*
 * XREFs of ?RuntimeClassInitialize@CJumpViewExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180045D64
 * Callers:
 *     ??$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800CA9EC (--$MakeAndInitialize@VCJumpViewExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Detai.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18003F020 (-Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x180047838 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180047B40 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x18005B9F0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges@@PEAK@Z @ 0x180088DD0 (-RegisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJPEAUIApplicationTargetingChanges.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@PEAPEAUIExperienceManagerPriorityManipulator@3456@@Z @ 0x18009B6E4 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIShellExperienceManagerFact.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CJumpViewExperienceManager::RuntimeClassInitialize(
        CJumpViewExperienceManager *this,
        IServiceProvider *serviceProvider)
{
  HRESULT v4; // ebx
  Microsoft::WRL::Details::Dummy v5; // r8
  __int64 v6; // rax
  int v7; // eax
  IActiveZBandNotificationForMonitor *v8; // rdx
  unsigned int *p_m_zBandNotificationCookie; // r8
  HRESULT (__fastcall *GetTypeInfoCount)(IDispatch *, unsigned int *); // rax
  int v11; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService> *p_m_monitorNotifyService; // r14
  IImmersiveMonitorNotification *v13; // rdx
  CImmersiveMonitorManager *ptr; // rcx
  unsigned int *p_m_monitorNotificationCookie; // r8
  HRESULT (__fastcall *Register)(IImmersiveMonitorNotificationService *, IImmersiveMonitorNotification *, unsigned int *); // rax
  int v17; // eax
  Microsoft::WRL::ComPtr<IImmersiveWindowMessageService> *p_m_windowMessageService; // r14
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *v19; // r8
  CImmersiveWindowMessageService *v20; // rcx
  unsigned int *p_m_windowMessageCookieNull; // r9
  __int64 (__fastcall *v22)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *); // rax
  int v23; // eax
  IRealmActivationHistory *v24; // rcx
  HRESULT HostExperiencePriorityManipulator; // eax
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v26; // rcx
  unsigned int v28; // edx
  unsigned int v29; // edx
  HRESULT v30; // r9d
  unsigned int v31; // edx
  Microsoft::WRL::ComPtr<IActiveZBandNotificationForMonitorService> spZbandForMonitorService; // [rsp+38h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v33; // [rsp+40h] [rbp-11h] BYREF
  __int64 v34; // [rsp+48h] [rbp-9h]
  Microsoft::WRL::Wrappers::HStringReference experience; // [rsp+50h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v36; // [rsp+70h] [rbp+1Fh] BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  v34 = -2LL;
  experience.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &experience,
    L"Windows.Internal.ShellExperience.JumpView",
    0x2Au,
    0x29u);
  v36.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v36,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v4 = CSingleViewShellExperience::RuntimeClassInitialize(
         &this->m_viewExperience,
         (IWeakReferenceSource *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         serviceProvider,
         v36.hstr_,
         experience.hstr_);
  v36.hstr_ = 0LL;
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v28 = 186;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v28,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v4);
    return (unsigned int)v4;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &experience,
    (const wchar_t **)&StartExperienceHostVS_AppId_Test_0,
    v5);
  v4 = CSingleViewShellExperience::AddTestAumid(&this->m_viewExperience, *(HSTRING__ **)(v6 + 24));
  experience.hstr_ = 0LL;
  if ( v4 < 0 )
  {
    v28 = 187;
    goto LABEL_28;
  }
  this->m_viewExperience._zbidDefault = this->m_zBand;
  v33.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  v7 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IActiveZBandNotificationForMonitorService,
         &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
         (void **)&v33);
  v4 = v7;
  if ( v7 < 0 )
  {
    v29 = 191;
LABEL_39:
    v30 = v7;
    goto LABEL_40;
  }
  v8 = (IActiveZBandNotificationForMonitor *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  p_m_zBandNotificationCookie = &this->m_zBandNotificationCookie;
  GetTypeInfoCount = v33.ptr_->GetTypeInfoCount;
  if ( (char *)GetTypeInfoCount == (char *)CApplicationTargetingTracker::RegisterForTargetingChanges )
    v11 = CApplicationTargetingTracker::RegisterForTargetingChanges(
            (CSyncIAMEventHandler *)v33.ptr_,
            v8,
            p_m_zBandNotificationCookie);
  else
    v11 = ((__int64 (__fastcall *)(ITaskService *, IActiveZBandNotificationForMonitor *, unsigned int *))GetTypeInfoCount)(
            v33.ptr_,
            v8,
            p_m_zBandNotificationCookie);
  v4 = v11;
  if ( v11 < 0 )
  {
    v30 = v11;
    v29 = 192;
LABEL_40:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v29,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      v30);
    goto LABEL_24;
  }
  p_m_monitorNotifyService = &this->m_monitorNotifyService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorNotifyService);
  v7 = serviceProvider->QueryService(
         serviceProvider,
         (const _GUID *)&SID_IImmersiveMonitorService,
         &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
         (void **)&this->m_monitorNotifyService);
  v4 = v7;
  if ( v7 < 0 )
  {
    v29 = 194;
    goto LABEL_39;
  }
  v13 = (IImmersiveMonitorNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil> > > >,1,0> & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  ptr = (CImmersiveMonitorManager *)p_m_monitorNotifyService->ptr_;
  p_m_monitorNotificationCookie = &this->m_monitorNotificationCookie;
  Register = p_m_monitorNotifyService->ptr_->Register;
  if ( (char *)Register == (char *)CImmersiveMonitorManager::Register )
    v17 = CImmersiveMonitorManager::Register(ptr, v13, p_m_monitorNotificationCookie);
  else
    v17 = Register((IImmersiveMonitorNotificationService *)ptr, v13, p_m_monitorNotificationCookie);
  v4 = v17;
  if ( v17 < 0 )
  {
    v30 = v17;
    v29 = 195;
    goto LABEL_40;
  }
  p_m_windowMessageService = &this->m_windowMessageService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_windowMessageService);
  v7 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IImmersiveWindowMessageService,
         &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
         (void **)&this->m_windowMessageService);
  v4 = v7;
  if ( v7 < 0 )
  {
    v29 = 197;
    goto LABEL_39;
  }
  v19 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>,1,0> & -(__int64)(this != 0LL));
  v20 = (CImmersiveWindowMessageService *)p_m_windowMessageService->ptr_;
  p_m_windowMessageCookieNull = &this->m_windowMessageCookieNull;
  v22 = (__int64 (__fastcall *)(CImmersiveWindowMessageService *, unsigned int, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotificationInternal,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>_vtbl *, unsigned int *))p_m_windowMessageService->ptr_->Register;
  if ( v22 == CImmersiveWindowMessageService::Register )
    v23 = CImmersiveWindowMessageService::Register(v20, 0, v19, p_m_windowMessageCookieNull);
  else
    v23 = v22(v20, 0, v19, p_m_windowMessageCookieNull);
  v4 = v23;
  if ( v23 < 0 )
  {
    v30 = v23;
    v29 = 198;
    goto LABEL_40;
  }
  v24 = this->m_realmActivationHistory.ptr_;
  if ( v24 )
  {
    this->m_realmActivationHistory.ptr_ = 0LL;
    v24->Release(v24);
  }
  v7 = serviceProvider->QueryService(
         serviceProvider,
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         (void **)&this->m_realmActivationHistory);
  v4 = v7;
  if ( v7 < 0 )
  {
    v29 = 200;
    goto LABEL_39;
  }
  spZbandForMonitorService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandForMonitorService);
  HostExperiencePriorityManipulator = serviceProvider->QueryService(
                                        serviceProvider,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                                        (void **)&spZbandForMonitorService);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v31 = 203;
LABEL_43:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v31,
      "shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
      HostExperiencePriorityManipulator);
    goto LABEL_23;
  }
  v26 = this->m_hostExperiencePriorityManipulator.ptr_;
  if ( v26 )
  {
    this->m_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v26->Release(v26);
  }
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *)spZbandForMonitorService.ptr_,
                                        &this->m_hostExperiencePriorityManipulator.ptr_);
  v4 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v31 = 205;
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_serviceProvider,
    (IDCompositionDevice *)serviceProvider);
  v4 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spZbandForMonitorService);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
  return (unsigned int)v4;
}
