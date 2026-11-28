/*
 * XREFs of ?ShowForContractByAppID@ModalWindowExperienceManager@@UEAAJPEAUHSTRING__@@0PEAUIInspectable@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@8@PEAUEventRegistrationToken@@@Z @ 0x180306860
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_shared@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@V12@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@0@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800100D4 (--$make_shared@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x1800101F8 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF130 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18018D1C0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     std::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)_::function_long___cdecl(Windows::Foundation::Collections::IPropertySet_____ptr64)___lambda_0b169120328cbf101b0d152d056b191b___ @ 0x1802FE234 (std--function_long___cdecl(Windows--Foundation--Collections--IPropertySet_____ptr64)_--function_.c)
 *     _lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__0 @ 0x180300118 (_lambda_110f9d3f191f1198bff3cdfb653b8abe_--_lambda_110f9d3f191f1198bff3cdfb653b8abe__0.c)
 *     _lambda_110f9d3f191f1198bff3cdfb653b8abe_::__lambda_110f9d3f191f1198bff3cdfb653b8abe_ @ 0x180300D6C (_lambda_110f9d3f191f1198bff3cdfb653b8abe_--__lambda_110f9d3f191f1198bff3cdfb653b8abe_.c)
 *     ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z @ 0x18030BC54 (-_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NI@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18030BDD4 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 *     ?_Tidy@?$_Func_class@XAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18038D33C (-_Tidy@-$_Func_class@XAEAV-$cloud_store_notification@URadialControllerSettings@Input@Data@Window.c)
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall ModalWindowExperienceManager::ShowForContractByAppID(
        ModalWindowExperienceManager *this,
        HSTRING pAppUserModelID,
        HSTRING pContractID,
        IInspectable *pActivatedEventArgs,
        Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *pExperienceCustomizationProperties,
        unsigned int parentWindowInstanceID,
        Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *pEventHandler,
        EventRegistrationToken *pExperienceToken)
{
  ModalWindowExperienceManager *v12; // rbx
  HRESULT v13; // eax
  HRESULT v14; // ebx
  const wchar_t *StringRawBuffer; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *cotaskmem_string_nothrow; // rax
  std::_Ptr_base<wil::srwlock> *v17; // rax
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > v18; // rdi
  wchar_t *m_ptr; // rax
  const wchar_t *v20; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *v21; // rax
  std::_Ptr_base<wil::srwlock> *v22; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *Ptr; // r14
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > v24; // rax
  signed __int64 rawValue; // rax
  signed __int64 v26; // rtt
  const wchar_t *v27; // r9
  Microsoft::WRL::ComPtr<IInspectable> activatedEventArgs; // [rsp+50h] [rbp-B0h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > appUserModelID; // [rsp+58h] [rbp-A8h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > contractID; // [rsp+68h] [rbp-98h] BYREF
  EventRegistrationToken *v32; // [rsp+78h] [rbp-88h]
  Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *v33; // [rsp+80h] [rbp-80h]
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager> _this; // [rsp+88h] [rbp-78h] BYREF
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > v35; // [rsp+90h] [rbp-70h] BYREF
  __int128 v36; // [rsp+A0h] [rbp-60h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > result; // [rsp+B0h] [rbp-50h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > v38; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-40h]
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > v40; // [rsp+C8h] [rbp-38h] BYREF
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > v41; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v42[56]; // [rsp+E8h] [rbp-18h] BYREF
  ModalWindowExperienceManager::ShowForContractByAppID::__l26::<lambda_0b169120328cbf101b0d152d056b191b> _Func; // [rsp+120h] [rbp+20h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  v39 = -2LL;
  v33 = pEventHandler;
  v32 = pExperienceToken;
  v12 = (ModalWindowExperienceManager *)((char *)this - 96);
  if ( ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
         (ModalWindowExperienceManager *)((char *)this - 96),
         parentWindowInstanceID) )
  {
    v13 = (*(__int64 (__fastcall **)(void *, HSTRING, HSTRING, IInspectable *, Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, unsigned int, Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager *,Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs *> *, EventRegistrationToken *))(*(_QWORD *)this->m_csViews.m_cs.LockSemaphore + 56LL))(
            this->m_csViews.m_cs.LockSemaphore,
            pAppUserModelID,
            pContractID,
            pActivatedEventArgs,
            pExperienceCustomizationProperties,
            parentWindowInstanceID,
            v33,
            v32);
    v14 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x322u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v13);
  }
  else
  {
    activatedEventArgs.ptr_ = pActivatedEventArgs;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&activatedEventArgs);
    StringRawBuffer = WindowsGetStringRawBuffer(pAppUserModelID, 0LL);
    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&result, StringRawBuffer, 0xFFFFFFFFFFFFFFFFuLL);
    appUserModelID = 0LL;
    if ( cotaskmem_string_nothrow->m_ptr )
    {
      v17 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
              (std::_Ptr_base<wil::srwlock> *)&v40,
              cotaskmem_string_nothrow);
      v35 = 0LL;
      if ( &v35 == (wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > > > *)v17 )
      {
        v18 = v35;
      }
      else
      {
        v18.m_ptr._Rep = v17->_Rep;
        v35.m_ptr._Rep = v18.m_ptr._Rep;
        v17->_Rep = 0LL;
        v18.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v17->_Ptr;
        v35.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v17->_Ptr;
        v17->_Ptr = 0LL;
      }
      appUserModelID = v18;
      if ( v40._Rep )
        std::_Ref_count_base::_Decref(v40._Rep);
    }
    else
    {
      v18 = appUserModelID;
    }
    if ( result.m_ptr )
      CoTaskMemFree(result.m_ptr);
    if ( v18.m_ptr._Ptr )
      m_ptr = v18.m_ptr._Ptr->m_ptr;
    else
      m_ptr = 0LL;
    if ( m_ptr )
    {
      v20 = WindowsGetStringRawBuffer(pContractID, 0LL);
      v21 = wil::make_cotaskmem_string_nothrow(&v38, v20, 0xFFFFFFFFFFFFFFFFuLL);
      contractID = 0LL;
      if ( v21->m_ptr )
      {
        v22 = std::make_shared<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                (std::_Ptr_base<wil::srwlock> *)&v41,
                v21);
        v36 = 0LL;
        if ( &v36 == (__int128 *)v22 )
        {
          v18.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)*((_QWORD *)&v36 + 1);
          Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v36;
        }
        else
        {
          v18.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v22->_Rep;
          *((_QWORD *)&v36 + 1) = v18.m_ptr._Ptr;
          v22->_Rep = 0LL;
          Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)v22->_Ptr;
          *(_QWORD *)&v36 = v22->_Ptr;
          v22->_Ptr = 0LL;
        }
        contractID.m_ptr._Rep = (std::_Ref_count_base *)v18.m_ptr._Ptr;
        contractID.m_ptr._Ptr = Ptr;
        if ( v41._Rep )
          std::_Ref_count_base::_Decref(v41._Rep);
      }
      else
      {
        v18.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)contractID.m_ptr._Rep;
        Ptr = contractID.m_ptr._Ptr;
      }
      if ( v38.m_ptr )
        CoTaskMemFree(v38.m_ptr);
      if ( Ptr )
        v24.m_ptr = Ptr->m_ptr;
      else
        v24.m_ptr = 0LL;
      if ( v24.m_ptr )
      {
        _this.ptr_ = v12;
        if ( v12 )
        {
          rawValue = v12->refCount_.rawValue;
          while ( rawValue >= 0 )
          {
            if ( (_DWORD)rawValue != 0x7FFFFFFF )
            {
              v26 = rawValue;
              rawValue = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&v12->refCount_,
                           rawValue + 1,
                           rawValue);
              if ( v26 != rawValue )
                continue;
            }
            goto LABEL_39;
          }
          Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * rawValue + 16));
        }
LABEL_39:
        lambda_110f9d3f191f1198bff3cdfb653b8abe_::_lambda_110f9d3f191f1198bff3cdfb653b8abe__0(
          (ModalWindowExperienceManager *const)v42,
          (ModalWindowExperienceManager_vtbl *)v12,
          &appUserModelID,
          (const Microsoft::WRL::ComPtr<IInspectable> *)&contractID,
          &activatedEventArgs,
          (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl **)&_this);
        std::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64__::function_long___cdecl_Windows::Foundation::Collections::IPropertySet_____ptr64____lambda_0b169120328cbf101b0d152d056b191b___(&_Func);
        v27 = (const wchar_t *)appUserModelID.m_ptr._Ptr;
        if ( appUserModelID.m_ptr._Ptr )
          v27 = appUserModelID.m_ptr._Ptr->m_ptr;
        v14 = ModalWindowExperienceManager::_ShowModalExperienceAsync(
                v12,
                pExperienceCustomizationProperties,
                parentWindowInstanceID,
                v27,
                (const std::function<long __cdecl(Windows::Foundation::Collections::IPropertySet *)> *)&_Func,
                v33,
                v32);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func);
        std::_Func_class<void,wil::cloud_store_notification<Windows::Data::Input::RadialControllerSettings> &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy((std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil> *)&_Func);
        lambda_110f9d3f191f1198bff3cdfb653b8abe_::__lambda_110f9d3f191f1198bff3cdfb653b8abe_((__int64)v42);
        if ( v14 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x33Cu,
            "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            v14);
        Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&_this);
        v18.m_ptr._Rep = appUserModelID.m_ptr._Rep;
        v18.m_ptr._Ptr = (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t> > > *)contractID.m_ptr._Rep;
      }
      else
      {
        v14 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x32Bu,
          "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
          -2147024882);
      }
      if ( v18.m_ptr._Ptr )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v18.m_ptr._Ptr);
    }
    else
    {
      v14 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x328u,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        -2147024882);
    }
    if ( v18.m_ptr._Rep )
      std::_Ref_count_base::_Decref(v18.m_ptr._Rep);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&activatedEventArgs);
  }
  return (unsigned int)v14;
}
