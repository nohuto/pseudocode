/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1_ @ 0x1800167EC
 * Callers:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1___lambda_bc15995664ddbfe38d33a48ccc652365___ @ 0x180016010 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncO.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::Security::Credentials::WebAccount *> *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 24) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = &off_18019B358;
  return a1;
}
