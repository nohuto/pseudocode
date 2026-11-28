/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016070
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365___ @ 0x180015FDC (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Internal-.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult_____ptr64___lambda_bc15995664ddbfe38d33a48ccc652365__2__1___lambda_bc15995664ddbfe38d33a48ccc652365___ @ 0x180016010 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncO.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966___ @ 0x180016334 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Security-.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1___lambda_da03c3f78d9559ebc2d428e43a5b6966___ @ 0x180016368 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180016368.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc__2__1___lambda_db65fd8b2f2f55c2b0a70913935afcfc___ @ 0x180016A08 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180016A08.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64___lambda_6fab8de7d2fa0a997ab262d233fbf6d5__2__1___lambda_6fab8de7d2fa0a997ab262d233fbf6d5___ @ 0x180016A60 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180016A60.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Authentication::Web::Core::WebTokenRequestResult_____ptr64___lambda_db65fd8b2f2f55c2b0a70913935afcfc___ @ 0x180016AB8 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windo_ea_180016AB8.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount_____ptr64______ptr64___lambda_6fab8de7d2fa0a997ab262d233fbf6d5___ @ 0x180016AEC (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Foundatio.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c__2__1___lambda_c30a68589c37a6a2bf9d812695c0f68c___ @ 0x1800170CC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1800170CC.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c___ @ 0x180017124 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windo_ea_180017124.c)
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_d6c6d40762a93d2894965e51c050da59___ @ 0x180074320 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Networkin.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Networking::PushNotifications::PushNotificationChannel_____ptr64___lambda_d6c6d40762a93d2894965e51c050da59__2__1___lambda_d6c6d40762a93d2894965e51c050da59___ @ 0x180074354 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180074354.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
