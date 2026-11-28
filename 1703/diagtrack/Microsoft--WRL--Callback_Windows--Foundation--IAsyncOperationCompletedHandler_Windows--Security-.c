/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966___ @ 0x180016334
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Os@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@0123@PEAPEAUIWebAccountProvider@Credentials@Security@6@PEAK@Z @ 0x18001613C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016070 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1___lambda_da03c3f78d9559ebc2d428e43a5b6966___ @ 0x180016368 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Founda_ea_180016368.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966___(
        _QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Security::Credentials::WebAccountProvider_____ptr64___lambda_da03c3f78d9559ebc2d428e43a5b6966__2__1___lambda_da03c3f78d9559ebc2d428e43a5b6966___(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
  return a1;
}
