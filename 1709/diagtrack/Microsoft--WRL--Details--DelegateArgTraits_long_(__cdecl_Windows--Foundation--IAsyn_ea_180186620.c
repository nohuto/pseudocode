/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64___::_)(Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus)___ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x180186620
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800708F0 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Security::Credentials::WebAccountProvider_____ptr64_Windows::Security::Credentials::IWebAccountProvider_____ptr64___::___Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus____ptr64_::DelegateInvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_d0f191765ea0dd9b2630ab3bde6692fe___1_Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64______ptr64_enum_ABI::Windows::Foundation::AsyncStatus_::Invoke(
        __int64 a1)
{
  _QWORD *v1; // rcx
  signed int LastError; // eax
  int v3; // ebx

  v1 = *(_QWORD **)(a1 + 16);
  if ( v1 )
    v1 = (_QWORD *)*v1;
  if ( SetEvent(v1) )
  {
    v3 = 0;
  }
  else
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v3 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v3);
  return (unsigned int)v3;
}
