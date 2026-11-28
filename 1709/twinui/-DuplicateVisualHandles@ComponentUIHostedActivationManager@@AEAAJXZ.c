/*
 * XREFs of ?DuplicateVisualHandles@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x18035660C
 * Callers:
 *     _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x1803559F4 (_lambda_31f8acb65e5fd04f2419dd70fb8ff495_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$As@UIComponentSite@Private@Foundation@Windows@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSite@Private@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354D2C (--$As@UIComponentSite@Private@Foundation@Windows@@@-$ComPtr@UIComponentSitePicker@Private@Founda.c)
 *     ??$As@UIComponentSitePrivate@@@?$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentSitePrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354D68 (--$As@UIComponentSitePrivate@@@-$ComPtr@UIComponentSitePicker@Private@Foundation@Windows@@@WRL@M.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354DA4 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ??$As@UIHostPrivate@Core@ApplicationModel@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostPrivate@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180354DE0 (--$As@UIHostPrivate@Core@ApplicationModel@Windows@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBA.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ComponentUIHostedActivationManager::DuplicateVisualHandles(ComponentUIHostedActivationManager *this)
{
  IInspectable *ptr; // rbx
  HRESULT LastError; // edi
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *v9; // rbx
  HANDLE CurrentProcess; // rax
  const char *v11; // r9
  HRESULT v12; // eax
  unsigned int v13; // edx
  Windows::ApplicationModel::Core::IComponentPrivate *v14; // rbx
  HRESULT v15; // eax
  unsigned int v16; // edx
  HRESULT v17; // eax
  Windows::Foundation::Private::IComponentSite *v18; // rbx
  HRESULT v19; // eax
  Windows::Foundation::Private::IComponentSitePicker *v20; // rbx
  HRESULT v21; // eax
  HRESULT v22; // eax
  IDCompositionVisualInterop *v23; // rbx
  HRESULT v24; // eax
  unsigned int v25; // edx
  HRESULT v26; // eax
  unsigned int v27; // edx
  char *obj; // rcx
  Microsoft::WRL::ComPtr<IDCompositionVisualInterop> dCompositionVisualInterop; // [rsp+40h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::ICompositionVisual> compositionVisual; // [rsp+48h] [rbp-61h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowSite> coreWindowSite; // [rsp+50h] [rbp-59h] BYREF
  Microsoft::WRL::ComPtr<IComponentSitePrivate> componentSitePrivate; // [rsp+58h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IProxyServerIdentity> proxyServerIdentity; // [rsp+60h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> hostPriv; // [rsp+68h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> frame; // [rsp+70h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> componentSite; // [rsp+78h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> componentDisplayInfoInspectable; // [rsp+80h] [rbp-29h] BYREF
  _GUID m_componentSiteId; // [rsp+90h] [rbp-19h] BYREF
  void *componentSharedVisualHandle; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int64 hostInteropWindow; // [rsp+A8h] [rbp-1h] BYREF
  unsigned __int64 hwndComponentAsUint64; // [rsp+B0h] [rbp+7h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> activatedComponent; // [rsp+B8h] [rbp+Fh] BYREF
  unsigned __int64 sharedVisualHandle[8]; // [rsp+C0h] [rbp+17h] BYREF
  void *retaddr; // [rsp+108h] [rbp+5Fh]
  unsigned int hostViewInstanceId; // [rsp+110h] [rbp+67h] BYREF
  CAutoHandle<void *> componentProcessHandle; // [rsp+118h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IComponentPrivate> componentPrivate; // [rsp+120h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> sharedVisualInterop; // [rsp+128h] [rbp+7Fh] BYREF

  sharedVisualHandle[1] = -2LL;
  activatedComponent.ptr_ = this->m_coreApplicationComponentAsInspectable.ptr_;
  ptr = activatedComponent.ptr_;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&activatedComponent);
  if ( ptr )
  {
    componentPrivate.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&componentPrivate);
    v4 = ptr->QueryInterface(ptr, &GUID_9862ca9f_91c6_4d9f_9533_1f4dff2516f8, (void **)&componentPrivate.ptr_);
    LastError = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB4u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4);
LABEL_63:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&componentPrivate);
      goto LABEL_64;
    }
    hostPriv.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::ApplicationModel::Core::IHostPrivate>(
           &this->m_coreApplicationAsInspectable,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::IHostPrivate> >)&hostPriv);
    LastError = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB8u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostPriv);
      goto LABEL_63;
    }
    proxyServerIdentity.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&proxyServerIdentity);
    v6 = ptr->QueryInterface(ptr, &GUID_5524fe34_8da7_40a8_8165_e8b37a8b4a4b, (void **)&proxyServerIdentity.ptr_);
    LastError = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xBEu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&proxyServerIdentity);
      goto LABEL_62;
    }
    componentProcessHandle._obj = 0LL;
    v7 = proxyServerIdentity.ptr_->GetServerProcessHandle(
           proxyServerIdentity.ptr_,
           64u,
           0,
           (void **)&componentProcessHandle);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = 193;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v8,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v7);
      goto LABEL_59;
    }
    m_componentSiteId = this->m_componentSiteId;
    v7 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IHostPrivate *, _GUID *, unsigned __int64 *))hostPriv.ptr_->RequestSharedVisual)(
           hostPriv.ptr_,
           &m_componentSiteId,
           sharedVisualHandle);
    LastError = v7;
    if ( v7 < 0 )
    {
      v8 = 196;
      goto LABEL_13;
    }
    v9 = (void *)sharedVisualHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v9, componentProcessHandle._obj, &componentSharedVisualHandle, 1u, 0, 9u) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xCCu,
                    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                    v11);
      goto LABEL_59;
    }
    m_componentSiteId = this->m_componentSiteId;
    LastError = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IComponentPrivate *, _GUID *, void *))componentPrivate.ptr_->ReceiveSharedVisual)(
                  componentPrivate.ptr_,
                  &m_componentSiteId,
                  componentSharedVisualHandle);
    DuplicateHandle(
      componentProcessHandle._obj,
      componentSharedVisualHandle,
      componentProcessHandle._obj,
      0LL,
      0,
      0,
      1u);
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xDAu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        LastError);
      goto LABEL_59;
    }
    hostViewInstanceId = 0;
    hostInteropWindow = 0LL;
    componentSitePrivate.ptr_ = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<IComponentSitePrivate>(
            &this->m_componentSitePicker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentSitePrivate> >)&componentSitePrivate);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 225;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v12);
LABEL_58:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&componentSitePrivate);
LABEL_59:
      obj = (char *)componentProcessHandle._obj;
      componentProcessHandle._obj = 0LL;
      if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(obj);
      goto LABEL_61;
    }
    v12 = componentSitePrivate.ptr_->get_HostViewInstanceId(componentSitePrivate.ptr_, &hostViewInstanceId);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 226;
      goto LABEL_24;
    }
    v12 = componentSitePrivate.ptr_->get_HostInteropWindow(componentSitePrivate.ptr_, &hostInteropWindow);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 227;
      goto LABEL_24;
    }
    hwndComponentAsUint64 = 0LL;
    componentDisplayInfoInspectable.ptr_ = 0LL;
    m_componentSiteId = this->m_componentSiteId;
    v14 = componentPrivate.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&componentDisplayInfoInspectable);
    v15 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IComponentPrivate *, _GUID *, _QWORD, unsigned __int64, unsigned __int64 *, Microsoft::WRL::ComPtr<IInspectable> *))v14->ConfigureComponentInput)(
            v14,
            &m_componentSiteId,
            hostViewInstanceId,
            hostInteropWindow,
            &hwndComponentAsUint64,
            &componentDisplayInfoInspectable);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 232;
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v15);
LABEL_57:
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&componentDisplayInfoInspectable);
      goto LABEL_58;
    }
    m_componentSiteId = this->m_componentSiteId;
    v15 = ((__int64 (__fastcall *)(Windows::ApplicationModel::Core::IHostPrivate *, _GUID *, unsigned __int64))hostPriv.ptr_->ConfigureHostInput)(
            hostPriv.ptr_,
            &m_componentSiteId,
            hwndComponentAsUint64);
    LastError = v15;
    if ( v15 < 0 )
    {
      v16 = 233;
      goto LABEL_29;
    }
    componentSite.ptr_ = 0LL;
    v17 = Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSitePicker>::As<Windows::Foundation::Private::IComponentSite>(
            &this->m_componentSitePicker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Private::IComponentSite> >)&componentSite);
    LastError = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xECu,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v17);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&componentSite);
      goto LABEL_57;
    }
    coreWindowSite.ptr_ = 0LL;
    v18 = componentSite.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coreWindowSite);
    v19 = v18->get_CoreWindowSite(v18, &coreWindowSite.ptr_);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF0u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v19);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&coreWindowSite);
      goto LABEL_56;
    }
    compositionVisual.ptr_ = 0LL;
    v20 = this->m_componentSitePicker.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&compositionVisual);
    v21 = v20->get_SharedVisual(v20, &compositionVisual.ptr_);
    LastError = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF3u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v21);
LABEL_54:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&compositionVisual);
      goto LABEL_55;
    }
    dCompositionVisualInterop.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dCompositionVisualInterop);
    v22 = compositionVisual.ptr_->QueryInterface(
            compositionVisual.ptr_,
            &GUID_33f8a013_5341_40c9_86ca_273ac031c7f6,
            (void **)&dCompositionVisualInterop);
    LastError = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF6u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v22);
LABEL_53:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dCompositionVisualInterop);
      goto LABEL_54;
    }
    sharedVisualInterop.ptr_ = 0LL;
    v23 = dCompositionVisualInterop.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&sharedVisualInterop);
    v24 = v23->get_Visual(v23, &sharedVisualInterop.ptr_);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 249;
LABEL_44:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v25,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v24);
LABEL_52:
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&sharedVisualInterop);
      goto LABEL_53;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_crossProcessSharedVisual);
    v24 = sharedVisualInterop.ptr_->QueryInterface(
            sharedVisualInterop.ptr_,
            &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
            (void **)&this->m_crossProcessSharedVisual.ptr_);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 250;
      goto LABEL_44;
    }
    v24 = ((__int64 (__fastcall *)(IDCompositionVisual2 *, IDCompositionVisual *, __int64))this->m_hostVisual.ptr_->AddVisual)(
            this->m_hostVisual.ptr_,
            this->m_crossProcessSharedVisual.ptr_,
            1LL);
    LastError = v24;
    if ( v24 < 0 )
    {
      v25 = 251;
      goto LABEL_44;
    }
    this->m_dcompDevice.ptr_->Commit(this->m_dcompDevice.ptr_);
    frame.ptr_ = 0LL;
    v26 = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
            &this->m_targetFrame,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&frame);
    LastError = v26;
    if ( v26 >= 0 )
    {
      v26 = frame.ptr_->SetComponentWindowSite(frame.ptr_, coreWindowSite.ptr_);
      LastError = v26;
      if ( v26 >= 0 )
      {
        this->m_handlesDuplicated = 1;
        LastError = 0;
        goto LABEL_51;
      }
      v27 = 259;
    }
    else
    {
      v27 = 258;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v26);
LABEL_51:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&frame);
    goto LABEL_52;
  }
  LastError = -2147418113;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0xB1u,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147418113);
LABEL_64:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&activatedComponent);
  return (unsigned int)LastError;
}
