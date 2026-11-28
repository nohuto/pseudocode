/*
 * XREFs of ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800E9EC0
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_::Invoke @ 0x1800167B0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompleted_ea_1800167B0.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_5866342380047e84dc4cfc42db02e481__2__1_::Invoke @ 0x1800EA0D0 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompleted_ea_1800EA0D0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180167534 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(unsigned int a1)
{
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v3);
}
