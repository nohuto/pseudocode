/*
 * XREFs of ?ActivateApplicationWithOptions@HostedApplicationExperienceManager@@AEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@W4ActivateApplicationForExperienceOptions@@1@Z @ 0x18017F10C
 * Callers:
 *     ?ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@1@Z @ 0x18017F0A0 (-ActivateApplication@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHosted.c)
 *     ?ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@PEAUIHostedApplicationActivationManagerPrivateCallbacks@@@Z @ 0x18017F0E0 (-ActivateApplicationForDesigner@HostedApplicationExperienceManager@@UEAAJPEBG0PEAUIInspectable@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800672F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800672F0.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800697E0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b74e62825c499183f7bb05b8d09bb3f6___ @ 0x18017D5C0 (Windows--Internal--ComTaskPool--QueueTask__lambda_b74e62825c499183f7bb05b8d09bb3f6___.c)
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18017D7C8 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::_lambda_b74e62825c499183f7bb05b8d09bb3f6__0 @ 0x18017D968 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--_lambda_b74e62825c499183f7bb05b8d09bb3f6__0.c)
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::__lambda_b74e62825c499183f7bb05b8d09bb3f6_ @ 0x18017DC40 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--__lambda_b74e62825c499183f7bb05b8d09bb3f6_.c)
 *     ??4?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802D5A98 (--4-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemF.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=18
__int64 __fastcall HostedApplicationExperienceManager::ActivateApplicationWithOptions(
        HostedApplicationExperienceManager *this,
        const wchar_t *appUserModelId,
        const wchar_t *contractId,
        IInspectable *contractActivatedEventArgs,
        IHostedApplicationActivationManagerPrivateCallbacks *callback,
        ActivateApplicationForExperienceOptions options,
        IInspectable *legacyWindowFactory)
{
  HRESULT v11; // eax
  HRESULT v12; // ebx
  wchar_t *m_ptr; // rcx
  std::shared_ptr<ViewInfoAuto> *v14; // rax
  char v15; // al
  wchar_t *v16; // rcx
  std::shared_ptr<ViewInfoAuto> *v17; // rax
  char v18; // al
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  HostedApplicationExperienceManager::ActivateApplicationWithOptions::__l49::<lambda_b74e62825c499183f7bb05b8d09bb3f6> *v22; // rax
  Windows::Internal::TaskApartment v23; // ecx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  CMarshaledInterface::CMarshalStream *v25; // rcx
  void *obj; // rcx
  char *v27; // rcx
  CMarshaledInterface callbackMarshaled; // [rsp+58h] [rbp-B0h] BYREF
  CMarshaledInterface contractActivatedEventArgsMarshaled; // [rsp+60h] [rbp-A8h] BYREF
  CAutoHandle<void *> callingProcessHandle; // [rsp+68h] [rbp-A0h] BYREF
  void *phProcess; // [rsp+70h] [rbp-98h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > result; // [rsp+78h] [rbp-90h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > _V0; // [rsp+80h] [rbp-88h] BYREF
  MARSHAL_KIND v35; // [rsp+88h] [rbp-80h] BYREF
  MARSHAL_KIND v36; // [rsp+90h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<HostedApplicationExperienceManager> thisRef; // [rsp+98h] [rbp-70h] BYREF
  _BYTE contractIdLocal[40]; // [rsp+A0h] [rbp-68h] OVERLAPPED BYREF
  IUnknown *v39; // [rsp+C8h] [rbp-40h] BYREF
  IUnknown *v40; // [rsp+D0h] [rbp-38h] BYREF
  void *callingProcessHandleForCapture; // [rsp+D8h] [rbp-30h] BYREF
  CImmersiveShellComponent::ISC_SERVICE *v42[2]; // [rsp+E0h] [rbp-28h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > v43; // [rsp+F0h] [rbp-18h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > v44; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v45[11]; // [rsp+110h] [rbp+8h] BYREF
  void *retaddr; // [rsp+180h] [rbp+78h]

  v42[1] = (CImmersiveShellComponent::ISC_SERVICE *)-2LL;
  phProcess = 0LL;
  v11 = CallerIdentity::GetCallingProcessHandle(0x100000u, &phProcess);
  v12 = v11;
  if ( v11 >= 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
      &result,
      appUserModelId,
      0xFFFFFFFFFFFFFFFFuLL);
    *(_OWORD *)&contractIdLocal[24] = 0LL;
    m_ptr = result.m_ptr;
    if ( result.m_ptr )
    {
      v14 = (std::shared_ptr<ViewInfoAuto> *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                                               (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v43,
                                               &result);
      std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::operator=(
        (std::shared_ptr<ViewInfoAuto> *)&contractIdLocal[24],
        v14);
      if ( v43._Rep )
        std::_Ref_count_base::_Decref(v43._Rep);
      m_ptr = result.m_ptr;
    }
    if ( m_ptr )
      CoTaskMemFree(m_ptr);
    if ( !*(_QWORD *)&contractIdLocal[24] || (v15 = 0, !**(_QWORD **)&contractIdLocal[24]) )
      v15 = 1;
    if ( v15 )
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x123u,
        "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
        -2147024882);
    }
    else
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        &_V0,
        contractId,
        0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)&contractIdLocal[8] = 0LL;
      v16 = _V0.m_ptr;
      if ( _V0.m_ptr )
      {
        v17 = (std::shared_ptr<ViewInfoAuto> *)std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                                                 (std::_Ptr_base<SplashScreen::CBasicSplashScreenLayout> *)&v44,
                                                 &_V0);
        std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>::operator=(
          (std::shared_ptr<ViewInfoAuto> *)&contractIdLocal[8],
          v17);
        if ( v44._Rep )
          std::_Ref_count_base::_Decref(v44._Rep);
        v16 = _V0.m_ptr;
      }
      if ( v16 )
        CoTaskMemFree(v16);
      if ( !*(_QWORD *)&contractIdLocal[8] || (v18 = 0, !**(_QWORD **)&contractIdLocal[8]) )
        v18 = 1;
      if ( v18 )
      {
        v12 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x126u,
          "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
          -2147024882);
      }
      else
      {
        callingProcessHandle._obj = 0LL;
        v35 = MK_STRONG;
        v39 = contractActivatedEventArgs;
        v19 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                (CMarshaledInterface::CMarshalStream **)&callingProcessHandle,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                &v39,
                &v35);
        v12 = v19;
        if ( v19 >= 0 )
        {
          contractActivatedEventArgsMarshaled._spMarshal.ptr_ = 0LL;
          v36 = MK_STRONG;
          v40 = callback;
          v20 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &contractActivatedEventArgsMarshaled._spMarshal.ptr_,
                  &GUID_171fea36_96b5_4075_a9b5_b6ede42761bc,
                  &v40,
                  &v36);
          v12 = v20;
          if ( v20 >= 0 )
          {
            callbackMarshaled._spMarshal.ptr_ = 0LL;
            if ( legacyWindowFactory
              && (LODWORD(thisRef.ptr_) = 2,
                  callingProcessHandleForCapture = legacyWindowFactory,
                  v21 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                          &callbackMarshaled._spMarshal.ptr_,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          (IUnknown **)&callingProcessHandleForCapture,
                          (MARSHAL_KIND *)&thisRef),
                  v12 = v21,
                  v21 < 0) )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x131u,
                "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                v21);
            }
            else
            {
              *(_QWORD *)contractIdLocal = this;
              if ( this )
                _InterlockedIncrement(&this->refcount_);
              v42[0] = (CImmersiveShellComponent::ISC_SERVICE *)phProcess;
              lambda_b74e62825c499183f7bb05b8d09bb3f6_::_lambda_b74e62825c499183f7bb05b8d09bb3f6__0(
                (HostedApplicationExperienceManager *const)v45,
                (HostedApplicationExperienceManager_vtbl *)this,
                (const ActivateApplicationForExperienceOptions *)contractIdLocal,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)&options,
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)&contractIdLocal[24],
                (const wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)&contractIdLocal[8],
                (const CMarshaledInterface *)&callingProcessHandle,
                &contractActivatedEventArgsMarshaled,
                (void *const *)&callbackMarshaled._spMarshal.ptr_,
                v42);
              v12 = Windows::Internal::ComTaskPool::QueueTask__lambda_b74e62825c499183f7bb05b8d09bb3f6___(v23, v22);
              lambda_b74e62825c499183f7bb05b8d09bb3f6_::__lambda_b74e62825c499183f7bb05b8d09bb3f6_(v45);
              if ( v12 >= 0 )
              {
                phProcess = 0LL;
                v12 = 0;
              }
              else
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x1CFu,
                  "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                  v12);
              }
              if ( this )
              {
                *(_QWORD *)contractIdLocal = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageService,IObjectWithWindow,Microsoft::WRL::FtmBase> *)this);
              }
            }
            ptr = callbackMarshaled._spMarshal.ptr_;
            if ( callbackMarshaled._spMarshal.ptr_ )
            {
              callbackMarshaled._spMarshal.ptr_ = 0LL;
              ptr->Release(ptr);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x12Cu,
              "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
              v20);
          }
          v25 = contractActivatedEventArgsMarshaled._spMarshal.ptr_;
          if ( contractActivatedEventArgsMarshaled._spMarshal.ptr_ )
          {
            contractActivatedEventArgsMarshaled._spMarshal.ptr_ = 0LL;
            v25->Release(v25);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x129u,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v19);
        }
        obj = callingProcessHandle._obj;
        if ( callingProcessHandle._obj )
        {
          callingProcessHandle._obj = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)obj + 16LL))(obj);
        }
      }
      if ( *(_QWORD *)&contractIdLocal[16] )
        std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&contractIdLocal[16]);
    }
    if ( *(_QWORD *)&contractIdLocal[32] )
      std::_Ref_count_base::_Decref(*(std::_Ref_count_base **)&contractIdLocal[32]);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x11Fu,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v11);
  }
  v27 = (char *)phProcess;
  phProcess = 0LL;
  if ( (unsigned __int64)(v27 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v27);
  return (unsigned int)v12;
}
