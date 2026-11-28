/*
 * XREFs of ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180024D20
 * Callers:
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccountProvider_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1800248AC (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Security--Crede.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180024A20 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Internal--Secur.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Credentials::WebAccount_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180024B20 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Se_ea_180024B20.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180024C20 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Security--Authe.c)
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64__Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x180105788 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Fo_ea_180105788.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180006058 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::FtmBase *__fastcall Microsoft::WRL::FtmBase::FtmBase(Microsoft::WRL::FtmBase *this)
{
  __int64 *v1; // r14
  LPUNKNOWN ppunkMarshal; // [rsp+30h] [rbp+8h] BYREF

  ppunkMarshal = 0LL;
  v1 = (__int64 *)((char *)this + 16);
  *(_QWORD *)this = &Microsoft::WRL::FtmBase::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
  if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v1);
    ((void (__fastcall *)(LPUNKNOWN, GUID *, __int64 *))ppunkMarshal->QueryInterface)(
      ppunkMarshal,
      &GUID_00000003_0000_0000_c000_000000000046,
      v1);
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&ppunkMarshal);
  return this;
}
