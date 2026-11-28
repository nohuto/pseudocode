/*
 * XREFs of ??$RunWhenComplete@VFtmBase@WRL@Microsoft@@PEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@V?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@details@wil@@YAJPEAU?$IAsyncOperation@W4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Foundation@Windows@@$$QEAV?$function@$$A6AJJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@@Z@wistd@@@Z @ 0x180177B44
 * Callers:
 *     wil::RunWhenCompleteNoThrow_Microsoft::WRL::FtmBase_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__lambda_85233daced2754a7fddcd112f49ee5d9__&___ptr64_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_ @ 0x180177C4C (wil--RunWhenCompleteNoThrow_Microsoft--WRL--FtmBase_enum_Windows--Internal--Shell--ViewManagerIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::_)(Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180177D7C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyncOperationCom.c)
 *     ?_Tidy@?$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Nil@wistd@@U67@U67@U67@U67@@wistd@@IEAAXXZ @ 0x1803DCE30 (-_Tidy@-$_Func_class@JJW4AppRequestHandledResult@ViewManagerInterop@Shell@Internal@Windows@@U_Ni.c)
 */

__int64 __fastcall wil::details::RunWhenComplete<Microsoft::WRL::FtmBase,Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *,wistd::function<long (long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult)>>(
        Windows::Foundation::IAsyncOperation<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *operation,
        wistd::_Func_base<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *func)
{
  wistd::_Func_base<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v3; // rcx
  wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v4; // rdx
  Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *v5; // rbx
  wil::details::RunWhenComplete::__l2::<lambda_972e596b92e545e3b07d21f8c81cbc0a> *v6; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult> *v7; // rax
  unsigned int v8; // edi
  wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> v10; // [rsp+20h] [rbp-88h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v10._Impl = 0LL;
  v3 = (wistd::_Func_base<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)func[13].__vftable;
  if ( v3 )
  {
    if ( v3 == func )
      v4 = &v10;
    else
      v4 = 0LL;
    v10._Impl = (wistd::_Func_base<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)v3->_Copy(v3, v4);
  }
  else
  {
    v10._Impl = 0LL;
  }
  v5 = 0LL;
  v6 = (wil::details::RunWhenComplete::__l2::<lambda_972e596b92e545e3b07d21f8c81cbc0a> *)operator new(
                                                                                           0xB8uLL,
                                                                                           &std::nothrow);
  if ( v6 )
  {
    Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_::___Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult__Microsoft::WRL::FtmBase___lambda_972e596b92e545e3b07d21f8c81cbc0a___1_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(v6);
    v5 = v7;
  }
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v10);
  wistd::_Func_class<long,long,enum Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(&v10);
  if ( v5 )
  {
    v8 = operation->put_Completed(operation, v5);
    v5->Release(v5);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x551u, "internal\\sdk\\inc\\wil\\winrt.h", -2147024882);
  }
  return v8;
}
