/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c___ @ 0x180017124
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWebAccount@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccount@Credentials@Security@6@PEAK@Z @ 0x180017158 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccount@Credentials@Security@Windows@@PEAUIWeb.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016070 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c__2__1___lambda_c30a68589c37a6a2bf9d812695c0f68c___ @ 0x1800170CC (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_1800170CC.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c___(
        volatile signed __int32 **a1,
        _QWORD *a2)
{
  volatile signed __int32 **v3; // rax
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccount_____ptr64___lambda_c30a68589c37a6a2bf9d812695c0f68c__2__1___lambda_c30a68589c37a6a2bf9d812695c0f68c___(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  return a1;
}
