/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1___lambda_db65fd8b2f2f55c2b0a70913935afcfc___ @ 0x180016A08
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc___ @ 0x180016AB8 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windo_ea_180016AB8.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016070 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_ @ 0x18001699C (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompleted_ea_18001699C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18007A420 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1___lambda_db65fd8b2f2f55c2b0a70913935afcfc___(
        volatile signed __int32 **a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1_(
           (__int64)v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (volatile signed __int32 *)v5;
  }
  return a1;
}
