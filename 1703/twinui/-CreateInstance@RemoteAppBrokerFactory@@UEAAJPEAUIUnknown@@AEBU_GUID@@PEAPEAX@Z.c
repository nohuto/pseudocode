/*
 * XREFs of ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CA8B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppImmersiveIconBroker@@@Z @ 0x1803CA658 (--$MakeAndInitialize@VRemoteAppImmersiveIconBroker@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteA.c)
 *     ??$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperations@@@Details@WRL@Microsoft@@YAJPEAPEAVRemoteAppPrivilegedOperationBroker@@$$QEAPEAUIPrivilegedPresentationOperations@@@Z @ 0x1803CA718 (--$MakeAndInitialize@VRemoteAppPrivilegedOperationBroker@@V1@PEAUIPrivilegedPresentationOperatio.c)
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z @ 0x1804C5B8C (-GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z.c)
 */

__int64 __fastcall RemoteAppBrokerFactory::CreateInstance(
        RemoteAppBrokerFactory *this,
        IUnknown *pUnkOuter,
        const _GUID *riid,
        void **ppvObject)
{
  HRESULT v7; // ebx
  unsigned int v8; // edx
  __int64 v10; // rax
  HRESULT CallingProcessType; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IMarshal> *p_marshaller; // rbx
  HRESULT v14; // esi
  unsigned int v15; // edx
  __int64 v16; // rax
  RemoteAppImmersiveIconBroker **v17; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IPrivilegedPresentationOperations *pProcessUIContext; // [rsp+48h] [rbp+20h] BYREF

  if ( !ppvObject )
  {
    v7 = -2147024809;
    v8 = 37;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp", v7);
    return (unsigned int)v7;
  }
  *ppvObject = 0LL;
  if ( pUnkOuter )
  {
    v7 = -2147221232;
    v8 = 41;
    goto LABEL_3;
  }
  v10 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data1 )
    v10 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_f9dbd15e_c7b9_4992_9ebe_b4fb20bc4235.Data4;
  if ( !v10 )
  {
    CallingProcessType = CallerIdentity::GetCallingProcessType((PROCESS_UICONTEXT *)&pProcessUIContext);
    v7 = CallingProcessType;
    if ( CallingProcessType >= 0 )
    {
      if ( (_DWORD)pProcessUIContext != 2 )
      {
        v7 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x5Bu,
          "shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          -2147024891);
LABEL_16:
        v12 = 48;
LABEL_17:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v12,
          "shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          v7);
        return (unsigned int)v7;
      }
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x5Au,
        "shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
        CallingProcessType);
    }
    if ( v7 < 0 )
      goto LABEL_16;
    p_marshaller = &this->marshaller_;
    if ( !this->marshaller_.ptr_ )
    {
      pProcessUIContext = (IPrivilegedPresentationOperations *)this->_lock.Value;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppPrivilegedOperationBroker,RemoteAppPrivilegedOperationBroker,IPrivilegedPresentationOperations *>(
              (RemoteAppPrivilegedOperationBroker **)&this->marshaller_,
              &pProcessUIContext);
      if ( v14 < 0 )
      {
        v15 = 53;
LABEL_21:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v15,
          "shell\\twinui\\remoteapp\\lib\\remoteappbrokerfactory.cpp",
          v14);
        return (unsigned int)v14;
      }
    }
    v7 = p_marshaller->ptr_->QueryInterface(p_marshaller->ptr_, riid, ppvObject);
    if ( v7 < 0 )
    {
      v12 = 55;
      goto LABEL_17;
    }
    return 0LL;
  }
  v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data1 )
    v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_ed2a7c9d_e4ee_4bb9_8d5d_9aca0a60486e.Data4;
  if ( !v16 )
  {
    v17 = (RemoteAppImmersiveIconBroker **)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > >,1,1>;
    if ( !this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IPrivilegedOperationsConsumer,IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > >,1,1>::CImmersiveShellComponentWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil> >,1,1>::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IPrivilegedOperationsConsumer,Microsoft::WRL::Details::InterfaceList<IRemoteAppBrokerFactory,Microsoft::WRL::Details::Nil> > >,1,1>);
      v14 = Microsoft::WRL::Details::MakeAndInitialize<RemoteAppImmersiveIconBroker,RemoteAppImmersiveIconBroker>(v17);
      if ( v14 < 0 )
      {
        v15 = 61;
        goto LABEL_21;
      }
    }
    v7 = (*v17)->QueryInterface(*v17, riid, ppvObject);
    if ( v7 < 0 )
    {
      v12 = 63;
      goto LABEL_17;
    }
    return 0LL;
  }
  return 2147500034LL;
}
