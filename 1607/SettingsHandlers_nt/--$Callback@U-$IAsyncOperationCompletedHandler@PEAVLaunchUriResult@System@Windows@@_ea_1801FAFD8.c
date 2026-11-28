/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FAFD8
 * Callers:
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_636e303e1299a29bbb6ee403e940ea7d_@@@Z @ 0x1801FD54C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800109C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Stor.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_a4b9347b56af217950e96585a2c0e417_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_a4b9347b56af217950e96585a2c0e417_@@@Z @ 0x1801FB3D0 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801FB3D0.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x180200C54 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_a4b9347b56af217950e96585a2c0e417_>(
        _QWORD *a1,
        UserPageTelemetry::ChangePassword *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_QWORD *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_a4b9347b56af217950e96585a2c0e417_,2>,_lambda_a4b9347b56af217950e96585a2c0e417_ &>(v7);
  *a1 = *v4;
  *v4 = 0LL;
  v5 = v7[0];
  if ( v7[0] )
  {
    v7[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  UserPageTelemetry::ChangePassword::~ChangePassword(a2);
  return a1;
}
