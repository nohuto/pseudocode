/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@@01@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@@Z @ 0x18009D548
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@PEAUIPushNotificationChannel@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIPushNotificationChannel@PushNotifications@Networking@5@PEAK@Z @ 0x18009D24C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVPushNotificationChannel@PushNotifications@Network.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@$01@Details@WRL@Microsoft@@AEAV_lambda_a48586f9d2449933351b9d13c1de0c09_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@V_lambda_a48586f9d2449933351b9d13c1de0c09_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_a48586f9d2449933351b9d13c1de0c09_@@@Z @ 0x18009D5A0 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotif.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114740 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,_lambda_a48586f9d2449933351b9d13c1de0c09_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,_lambda_a48586f9d2449933351b9d13c1de0c09_,2>,_lambda_a48586f9d2449933351b9d13c1de0c09_ &>(&v8);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v8;
  *a1 = v5;
  if ( v6 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return a1;
}
