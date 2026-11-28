/*
 * XREFs of ??$CreateAgileHelper@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAPEAU345@@Z @ 0x1802936F4
 * Callers:
 *     ?Initialize@MenuSection@@QEAAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18029D238 (-Initialize@MenuSection@@QEAAJPEAU-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEve.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsAgile@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAVAgileRef@01@@Z @ 0x18025DD4C (--$AsAgile@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@WRL@Microsoft@@YAJPEAU-$IEve.c)
 *     ??B?$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ @ 0x18025EA04 (--B-$ComPtrRef@VAgileRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVAgileRef@23@XZ.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b5975e70808f5f00c045338a6edf3a05___1_IInspectable_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b5975e70808f5f00c045338a6edf3a05___1_IInspectable_____ptr64_IInspectable_____ptr64_ @ 0x180298CBC (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_180298CBC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::CreateAgileHelper<Windows::Foundation::IEventHandler<IInspectable *>>(
        Windows::Foundation::IEventHandler<IInspectable *> *delegateInterface,
        Windows::Foundation::IEventHandler<IInspectable *> **wrapper)
{
  Microsoft::WRL::ComPtr<ITaskService> *v4; // rax
  int v5; // ebx
  IAgileReference *ptr; // rax
  Windows::Foundation::IEventHandler<IInspectable *> *v7; // rbx
  Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_b5975e70808f5f00c045338a6edf3a05> *v8; // rax
  Windows::Foundation::IEventHandler<IInspectable *> *v9; // rax
  Microsoft::WRL::AgileRef delegateAsAgile; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef> v12; // [rsp+50h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > callback; // [rsp+58h] [rbp+38h] BYREF

  *wrapper = 0LL;
  delegateAsAgile.ptr_ = 0LL;
  v12.ptr_ = &delegateAsAgile;
  v4 = (Microsoft::WRL::ComPtr<ITaskService> *)Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::AgileRef>::operator Microsoft::WRL::AgileRef *(&v12);
  v5 = Microsoft::WRL::AsAgile<Windows::Foundation::IEventHandler<IInspectable *>>(delegateInterface, v4);
  if ( v5 >= 0 )
  {
    ptr = delegateAsAgile.ptr_;
    delegateAsAgile.ptr_ = 0LL;
    v7 = 0LL;
    v12.ptr_ = (Microsoft::WRL::AgileRef *)ptr;
    v8 = (Microsoft::WRL::Details::CreateAgileHelper::__l2::<lambda_b5975e70808f5f00c045338a6edf3a05> *)operator new(0x50uLL, &std::nothrow);
    if ( v8 )
    {
      Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::___IInspectable_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b5975e70808f5f00c045338a6edf3a05___1_IInspectable_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b5975e70808f5f00c045338a6edf3a05___1_IInspectable_____ptr64_IInspectable_____ptr64_(v8);
      v7 = v9;
    }
    callback.ptr_ = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v12);
    if ( v7 )
    {
      callback.ptr_ = 0LL;
      *wrapper = v7;
      v5 = 0;
    }
    else
    {
      v5 = -2147024882;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&delegateAsAgile);
  return (unsigned int)v5;
}
