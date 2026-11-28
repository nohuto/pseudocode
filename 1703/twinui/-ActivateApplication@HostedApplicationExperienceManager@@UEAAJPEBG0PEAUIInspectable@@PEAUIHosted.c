/*
 * XREFs of ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18000EE80
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_ @ 0x18000F4B8 (_lambda_ccd58a5af3934af6274dee5937c4f598_--__lambda_ccd58a5af3934af6274dee5937c4f598_.c)
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::_lambda_ccd58a5af3934af6274dee5937c4f598_ @ 0x18000F514 (_lambda_ccd58a5af3934af6274dee5937c4f598_--_lambda_ccd58a5af3934af6274dee5937c4f598_.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800100D4 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800101F8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___ @ 0x180012564 (Windows--Internal--ComTaskPool--QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x180018190 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationPreLaunch@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180031160 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$InterfaceList@.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008AC14 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIApplicationPreLaunch@@U?$InterfaceList@UIImmersiveApplicationNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1804603A0 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1804603A0.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=18
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplication(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        IInspectable *legacyWindowFactory)
{
  HRESULT CallingProcessHandle; // eax
  HRESULT v11; // ebx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > *v13; // rax
  std::_Ref_count_base *Rep; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // rbx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v16; // rax
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > *v17; // rax
  std::_Ref_count_base *v18; // rcx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v19; // rbx
  __int64 v20; // rcx
  HRESULT v21; // eax
  CMarshaledInterface::CMarshalStream *v22; // rcx
  HRESULT v23; // eax
  CMarshaledInterface::CMarshalStream *v24; // rcx
  HRESULT v25; // eax
  HostedApplicationExperienceManager::ActivateApplication::__l49::<lambda_ccd58a5af3934af6274dee5937c4f598> *v26; // rax
  Windows::Internal::TaskApartment v27; // ecx
  char *v28; // rcx
  CMarshaledInterface windowFactoryMarshaled; // [rsp+58h] [rbp-B0h] BYREF
  CMarshaledInterface callbackMarshaled; // [rsp+60h] [rbp-A8h] BYREF
  CMarshaledInterface contractActivatedEventArgsMarshaled; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE callingProcessHandleForCapture[24]; // [rsp+70h] [rbp-98h] OVERLAPPED BYREF
  _BYTE contractIdLocal[40]; // [rsp+88h] [rbp-80h] OVERLAPPED BYREF
  __int64 v35; // [rsp+B0h] [rbp-58h]
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > result; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v37[80]; // [rsp+C8h] [rbp-40h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  v35 = -2LL;
  *(_QWORD *)contractIdLocal = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x100000u, (void **)contractIdLocal);
  v11 = CallingProcessHandle;
  if ( CallingProcessHandle >= 0 )
  {
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(
                                 (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&windowFactoryMarshaled,
                                 appUserModelId,
                                 0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)&contractIdLocal[24] = 0LL;
    if ( cotaskmem_string_nothrow->m_ptr )
    {
      v13 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
              (std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > *)&callingProcessHandleForCapture[8],
              cotaskmem_string_nothrow);
      *(_OWORD *)&contractIdLocal[8] = 0LL;
      if ( &contractIdLocal[8] == (_BYTE *)v13 )
      {
        Rep = *(std::_Ref_count_base **)&contractIdLocal[16];
        Ptr = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)&contractIdLocal[8];
      }
      else
      {
        Rep = v13->_Rep;
        v13->_Rep = 0LL;
        Ptr = v13->_Ptr;
        v13->_Ptr = 0LL;
      }
      *(_QWORD *)&contractIdLocal[32] = Rep;
      *(_QWORD *)&contractIdLocal[24] = Ptr;
      if ( *(_QWORD *)&callingProcessHandleForCapture[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&callingProcessHandleForCapture[16]);
    }
    else
    {
      Ptr = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)&contractIdLocal[24];
    }
    if ( windowFactoryMarshaled._spMarshal.ptr_ )
      CoTaskMemFree(windowFactoryMarshaled._spMarshal.ptr_);
    if ( Ptr && Ptr->m_ptr )
    {
      v16 = wil::make_cotaskmem_string_nothrow(
              (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)&windowFactoryMarshaled,
              contractId,
              0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)&contractIdLocal[8] = 0LL;
      if ( v16->m_ptr )
      {
        v17 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                &result,
                v16);
        *(_OWORD *)&callingProcessHandleForCapture[8] = 0LL;
        if ( &callingProcessHandleForCapture[8] == (_BYTE *)v17 )
        {
          v18 = *(std::_Ref_count_base **)&callingProcessHandleForCapture[16];
          v19 = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)&callingProcessHandleForCapture[8];
        }
        else
        {
          v18 = v17->_Rep;
          v17->_Rep = 0LL;
          v19 = v17->_Ptr;
          v17->_Ptr = 0LL;
        }
        *(_QWORD *)&contractIdLocal[16] = v18;
        *(_QWORD *)&contractIdLocal[8] = v19;
        if ( result._Rep )
          std::_Ref_count_base::_Decref(result._Rep);
      }
      else
      {
        v19 = *(wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > **)&contractIdLocal[8];
      }
      if ( windowFactoryMarshaled._spMarshal.ptr_ )
        CoTaskMemFree(windowFactoryMarshaled._spMarshal.ptr_);
      if ( v19 && v19->m_ptr )
      {
        *(_QWORD *)callingProcessHandleForCapture = 0LL;
        LODWORD(windowFactoryMarshaled._spMarshal.ptr_) = 2;
        *(_QWORD *)&callingProcessHandleForCapture[8] = contractActivatedEventArgs;
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)callingProcessHandleForCapture);
        v20 = *(_QWORD *)callingProcessHandleForCapture;
        if ( *(_QWORD *)callingProcessHandleForCapture )
        {
          *(_QWORD *)callingProcessHandleForCapture = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        v21 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)callingProcessHandleForCapture,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                (IUnknown **)&callingProcessHandleForCapture[8],
                (MARSHAL_KIND *)&windowFactoryMarshaled);
        v11 = v21;
        if ( v21 >= 0 )
        {
          contractActivatedEventArgsMarshaled._spMarshal.ptr_ = 0LL;
          LODWORD(windowFactoryMarshaled._spMarshal.ptr_) = 2;
          *(_QWORD *)&callingProcessHandleForCapture[8] = callback;
          Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&contractActivatedEventArgsMarshaled);
          v22 = contractActivatedEventArgsMarshaled._spMarshal.ptr_;
          if ( contractActivatedEventArgsMarshaled._spMarshal.ptr_ )
          {
            contractActivatedEventArgsMarshaled._spMarshal.ptr_ = 0LL;
            v22->Release(v22);
          }
          v23 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &contractActivatedEventArgsMarshaled._spMarshal.ptr_,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  (IUnknown **)&callingProcessHandleForCapture[8],
                  (MARSHAL_KIND *)&windowFactoryMarshaled);
          v11 = v23;
          if ( v23 >= 0 )
          {
            callbackMarshaled._spMarshal.ptr_ = 0LL;
            if ( !legacyWindowFactory )
              goto LABEL_38;
            LODWORD(windowFactoryMarshaled._spMarshal.ptr_) = 2;
            *(_QWORD *)&callingProcessHandleForCapture[8] = legacyWindowFactory;
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&callbackMarshaled);
            v24 = callbackMarshaled._spMarshal.ptr_;
            if ( callbackMarshaled._spMarshal.ptr_ )
            {
              callbackMarshaled._spMarshal.ptr_ = 0LL;
              v24->Release(v24);
            }
            v25 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    &callbackMarshaled._spMarshal.ptr_,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    (IUnknown **)&callingProcessHandleForCapture[8],
                    (MARSHAL_KIND *)&windowFactoryMarshaled);
            v11 = v25;
            if ( v25 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x107u,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v25);
            }
            else
            {
LABEL_38:
              windowFactoryMarshaled._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>;
              if ( this != (HostedApplicationExperienceManager *)80 )
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationPreLaunch,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
              *(_QWORD *)&callingProcessHandleForCapture[8] = *(_QWORD *)contractIdLocal;
              lambda_ccd58a5af3934af6274dee5937c4f598_::_lambda_ccd58a5af3934af6274dee5937c4f598_(
                (HostedApplicationExperienceManager *const)v37,
                (const Microsoft::WRL::ComPtr<HostedApplicationExperienceManager> *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)&windowFactoryMarshaled,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)&contractIdLocal[24],
                (const CMarshaledInterface *)&contractIdLocal[8],
                (const CMarshaledInterface *)callingProcessHandleForCapture,
                &contractActivatedEventArgsMarshaled,
                (void *const *)&callbackMarshaled._spMarshal.ptr_);
              v11 = Windows::Internal::ComTaskPool::QueueTask__lambda_ccd58a5af3934af6274dee5937c4f598___(v27, v26);
              lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_(v37);
              if ( v11 >= 0 )
              {
                *(_QWORD *)contractIdLocal = 0LL;
                v11 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x19Bu,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  v11);
              }
              if ( this != (HostedApplicationExperienceManager *)80 )
              {
                windowFactoryMarshaled._spMarshal.ptr_ = 0LL;
                Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IApplicationPreLaunch,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&this[-1].Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>);
              }
            }
            Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&callbackMarshaled);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x102u,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v23);
          }
          Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&contractActivatedEventArgsMarshaled);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xFFu,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v21);
        }
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)callingProcessHandleForCapture);
      }
      else
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xFCu,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147024882);
      }
      if ( *(_QWORD *)&contractIdLocal[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&contractIdLocal[16]);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF9u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147024882);
    }
    if ( *(_QWORD *)&contractIdLocal[32] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&contractIdLocal[32]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xF5u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      CallingProcessHandle);
  }
  v28 = *(char **)contractIdLocal;
  *(_QWORD *)contractIdLocal = 0LL;
  if ( (unsigned __int64)(v28 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v28);
  return (unsigned int)v11;
}
