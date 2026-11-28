/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0688
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_db757a1295c9018977e30fb33fe462eb_@@@Z @ 0x1801D0258 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@_ea_1801D0258.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801CB210 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVSto_ea_1801CB210.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1801D2DE8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplet_ea_1801D2DE8.c)
 *     ??0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z @ 0x1801D40C0 (--0ChangePassword@UserPageTelemetry@@QEAA@AEBV01@@Z.c)
 *     ??1ChangePassword@UserPageTelemetry@@QEAA@XZ @ 0x1801D5048 (--1ChangePassword@UserPageTelemetry@@QEAA@XZ.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_db757a1295c9018977e30fb33fe462eb_,2>,_lambda_db757a1295c9018977e30fb33fe462eb_ &>(
        volatile signed __int32 **a1,
        const struct UserPageTelemetry::ChangePassword *a2)
{
  volatile signed __int32 *v4; // rbx
  _BYTE v6[320]; // [rsp+20h] [rbp-148h] BYREF

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    UserPageTelemetry::ChangePassword::ChangePassword((UserPageTelemetry::ChangePassword *)v6, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *(_QWORD *)v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_db757a1295c9018977e30fb33fe462eb_,2>::`vftable';
    UserPageTelemetry::ChangePassword::ChangePassword(
      (UserPageTelemetry::ChangePassword *)(v4 + 4),
      (const struct UserPageTelemetry::ChangePassword *)v6);
    UserPageTelemetry::ChangePassword::~ChangePassword((UserPageTelemetry::ChangePassword *)v6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v4;
  }
  return a1;
}
