/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@@01@V_lambda_4867714d02d138bec722928908ca20ae_@@@Z @ 0x1801132A4
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAUIWebTokenRequestResult@23456@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@5@PEAK@Z @ 0x180112E38 (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebTokenRequestResult@Core@Web@Authentication@Sec.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@AEAV_lambda_4867714d02d138bec722928908ca20ae_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_4867714d02d138bec722928908ca20ae_@@@Z @ 0x1801134DC (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Au.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114740 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_,2>,_lambda_4867714d02d138bec722928908ca20ae_ &>(&v8);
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
