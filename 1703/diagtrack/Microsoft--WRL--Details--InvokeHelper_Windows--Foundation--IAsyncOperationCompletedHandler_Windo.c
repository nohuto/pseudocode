/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1_ @ 0x180016738
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1___lambda_da03c3f78d9559ebc2d428e43a5b6966___ @ 0x180016368 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180016368.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 24) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = &off_18019B308;
  return a1;
}
