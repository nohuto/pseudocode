/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@@01@V_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@@Z @ 0x18011324C
 * Callers:
 *     ??$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@PEAUIWebAccountProvider@234@@Utils@Diagnostics@Microsoft@@SAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@KW4AsyncOperationBucket@012@PEAPEAUIWebAccountProvider@Credentials@Security@5@PEAK@Z @ 0x180112B2C (--$BlockOnCompletionOrTimeoutAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@$01@Details@WRL@Microsoft@@AEAV_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_@@@Z @ 0x180113464 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVWebAccountProvider@Credentials@Se.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVPushNotificationChannel@PushNotifications@Networking@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180114740 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVPushNotification.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>,_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (__int64 *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccountProvider *>,_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_,2>,_lambda_f7ddc13c173445bb5ba8e66cbf22ac41_ &>(&v8);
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
