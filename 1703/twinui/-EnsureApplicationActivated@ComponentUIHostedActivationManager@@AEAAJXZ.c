/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038BAE0
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x18038AA40 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x1803899A8 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18038ADF4 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18038B24C (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18038CAB0 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL@Micro.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18038CEE0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$Implements@U-$RuntimeClassFlags@$02@WRL_ea_18038CEE0.c)
 */

// Hidden C++ exception states: #wind=5
HRESULT __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated(
        ComponentUIHostedActivationManager *this)
{
  CAutoHandle<void *> *p_m_splashScreenShownEvent; // rsi
  HRESULT m_queuedActivationResult; // ebx
  HANDLE Event; // rbx
  const char *v5; // r9
  char *obj; // rcx
  HRESULT v8; // eax
  PenWorkspace::Discover::RecentAppsCache *ptr; // rcx
  HRESULT v10; // eax
  __int64 *v11; // rax
  __int64 v12; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v14; // edx
  const char *v15; // r9
  char m_marshaledWindowFactory; // r14
  HRESULT v17; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  char v20; // di
  char *v21; // rcx
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> v22; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication> app; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> windowFactory; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> v25; // [rsp+50h] [rbp-21h] BYREF
  unsigned int ret; // [rsp+58h] [rbp-19h] BYREF
  wil::details::ScopeExitFn<<lambda_b42205bb681aae3654fd227d37ac94e0> > ensureReleaseThisReferenceIfQueueFails; // [rsp+60h] [rbp-11h] BYREF
  ComponentUIActivationParameters params; // [rsp+70h] [rbp-1h] BYREF
  ComponentUIHostedActivationManager *v29; // [rsp+80h] [rbp+Fh]
  wil::details::ScopeExitFn<<lambda_82357881f0a1ac6f9a4ce3c42988a846> > activationFailed; // [rsp+88h] [rbp+17h] BYREF
  char v31; // [rsp+98h] [rbp+27h]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  activationFailed.m_exitFunctor.__this = (ComponentUIHostedActivationManager *const)-2LL;
  p_m_splashScreenShownEvent = &this->m_splashScreenShownEvent;
  if ( !this->m_splashScreenShownEvent._obj )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    obj = (char *)p_m_splashScreenShownEvent->_obj;
    p_m_splashScreenShownEvent->_obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    p_m_splashScreenShownEvent->_obj = Event;
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x182u,
               "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v25.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, &v25.ptr_);
    m_queuedActivationResult = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x186u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
LABEL_40:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v25);
      return m_queuedActivationResult;
    }
    v22.ptr_ = 0LL;
    ret = 2;
    app.ptr_ = (Windows::ApplicationModel::Core::ICoreApplication *)v25.ptr_;
    Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v22);
    ptr = v22.ptr_;
    if ( v22.ptr_ )
    {
      v22.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
            (CMarshaledInterface::CMarshalStream **)&v22,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &app.ptr_,
            (MARSHAL_KIND *)&ret);
    m_queuedActivationResult = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x189u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v10);
LABEL_39:
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v22);
      goto LABEL_40;
    }
    windowFactory.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&activationFailed.m_shouldRun,
      (const wchar_t (*)[46])RuntimeClass_Windows_ApplicationModel_Core_CoreApplication);
    v12 = *v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowFactory);
    ActivationFactory = RoGetActivationFactory(v12, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &windowFactory);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v14 = 396;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        ActivationFactory);
LABEL_38:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowFactory);
      goto LABEL_39;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&this->m_coreApplicationAsInspectable);
    ActivationFactory = windowFactory.ptr_->QueryInterface(
                          windowFactory.ptr_,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          (void **)&this->m_coreApplicationAsInspectable.ptr_);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v14 = 397;
      goto LABEL_19;
    }
    ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v14 = 399;
      goto LABEL_19;
    }
    v29 = this;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::InternalAddRef(this);
    params.m_this = (ComponentUIHostedActivationManager *)&v22;
    app.ptr_ = (Windows::ApplicationModel::Core::ICoreApplication *)this;
    wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
      (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&activationFailed.m_shouldRun,
      (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&app);
    app.ptr_ = (Windows::ApplicationModel::Core::ICoreApplication *)&params.m_this;
    wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
      (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&ensureReleaseThisReferenceIfQueueFails.m_shouldRun,
      (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&app);
    if ( QueueUserWorkItem(lambda_b4a0f9008e4fe0d32a7d2e80bc2494ab_::_lambda_invoker_cdecl_, &params.m_this, 0) )
    {
      m_marshaledWindowFactory = 0;
      LOBYTE(params.m_marshaledWindowFactory) = 0;
      v17 = CoWaitForMultipleHandles(
              0x18u,
              0xFFFFFFFF,
              1u,
              &p_m_splashScreenShownEvent->_obj,
              (LPDWORD)&ensureReleaseThisReferenceIfQueueFails);
      m_queuedActivationResult = v17;
      if ( v17 >= 0 )
      {
        if ( LODWORD(ensureReleaseThisReferenceIfQueueFails.m_exitFunctor.params) )
        {
          m_queuedActivationResult = -2147418113;
          v19 = 484;
        }
        else
        {
          m_queuedActivationResult = this->m_queuedActivationResult;
          if ( m_queuedActivationResult >= 0 )
          {
            v20 = 0;
            v31 = 0;
            m_queuedActivationResult = 0;
            goto LABEL_32;
          }
          v19 = 486;
        }
        v18 = m_queuedActivationResult;
      }
      else
      {
        v18 = v17;
        v19 = 481;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v19,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v18);
    }
    else
    {
      m_queuedActivationResult = wil::details::in1diag3::Return_GetLastError(
                                   retaddr,
                                   0x1DDu,
                                   "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                                   v15);
      m_marshaledWindowFactory = (char)params.m_marshaledWindowFactory;
    }
    v20 = v31;
LABEL_32:
    if ( m_marshaledWindowFactory )
    {
      LOBYTE(params.m_marshaledWindowFactory) = 0;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(*(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> **)(*(_QWORD *)&ensureReleaseThisReferenceIfQueueFails.m_shouldRun + 8LL));
    }
    if ( v20 )
    {
      v31 = 0;
      if ( *(_QWORD *)(*(_QWORD *)&activationFailed.m_shouldRun + 248LL) )
      {
        v21 = *(char **)(*(_QWORD *)&activationFailed.m_shouldRun + 248LL);
        *(_QWORD *)(*(_QWORD *)&activationFailed.m_shouldRun + 248LL) = 0LL;
        if ( (unsigned __int64)(v21 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v21);
      }
    }
    goto LABEL_38;
  }
  m_queuedActivationResult = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x17Du,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147467260);
  return m_queuedActivationResult;
}
