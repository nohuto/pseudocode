/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_ @ 0x180185110
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KKW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@@Z @ 0x180184C3C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_(
        __int64 a1,
        _QWORD *a2)
{
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Internal::Security::WebAuthentication::UserHostIdentity *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)(a1 + 16) = *a2;
  *(_QWORD *)(a1 + 24) = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)a1 = &off_1801B7578;
  return a1;
}
