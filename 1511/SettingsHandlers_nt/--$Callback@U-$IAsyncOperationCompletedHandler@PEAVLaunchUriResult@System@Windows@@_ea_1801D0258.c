/*
 * XREFs of ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0258
 * Callers:
 *     ??$StartOperationAndThen@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@V_lambda_27b61ee8e3fe74681554847db7c25198_@@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@$$QEAV_lambda_27b61ee8e3fe74681554847db7c25198_@@@Z @ 0x1801D249C (--$StartOperationAndThen@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0688 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@Syst_ea_1801D0688.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Callback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_db757a1295c9018977e30fb33fe462eb_>(
        _QWORD *a1,
        UserPageTelemetry::ChangePassword *a2)
{
  _QWORD *v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = (_QWORD *)Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_db757a1295c9018977e30fb33fe462eb_,2>,_lambda_db757a1295c9018977e30fb33fe462eb_ &>(&v7);
  *a1 = *v4;
  *v4 = 0LL;
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
  }
  UserPageTelemetry::ChangePassword::~ChangePassword(a2);
  return a1;
}
