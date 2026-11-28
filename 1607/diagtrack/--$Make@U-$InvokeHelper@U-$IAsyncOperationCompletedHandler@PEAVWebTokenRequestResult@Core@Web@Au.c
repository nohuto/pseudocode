/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@AEAV_lambda_4867714d02d138bec722928908ca20ae_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_4867714d02d138bec722928908ca20ae_@@@Z @ 0x1801134DC
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@@01@V_lambda_4867714d02d138bec722928908ca20ae_@@@Z @ 0x1801132A4 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180052370 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@V_lambda_4867714d02d138bec722928908ca20ae_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_4867714d02d138bec722928908ca20ae_@@@Z @ 0x180113AFC (--0-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authenti.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114740 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_,2>,_lambda_4867714d02d138bec722928908ca20ae_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    std::shared_ptr<long>::shared_ptr<long>(v7, a2);
    v5 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_,2>::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,_lambda_4867714d02d138bec722928908ca20ae_,2>(
           v4,
           v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Networking::PushNotifications::PushNotificationChannel *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
