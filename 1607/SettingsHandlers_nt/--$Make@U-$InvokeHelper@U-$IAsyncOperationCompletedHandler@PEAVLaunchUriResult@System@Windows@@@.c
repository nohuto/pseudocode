/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FB334
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@01@V_lambda_15b958d998e8fda12e92a8a12a3d4faf_@@@Z @ 0x1801FAF80 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@W.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800109C0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Stor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FD890 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--_lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1801FE044 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$IAsyncOperationComplet_ea_1801FE044.c)
 *     _lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_ @ 0x1801FF6D8 (_lambda_49e2a482308501440ef3a1c22ba39cb5_--__lambda_49e2a482308501440ef3a1c22ba39cb5_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_,2>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  _BYTE v6[320]; // [rsp+20h] [rbp-148h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_(v6, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,_lambda_15b958d998e8fda12e92a8a12a3d4faf_,2>::`vftable';
    lambda_49e2a482308501440ef3a1c22ba39cb5_::_lambda_49e2a482308501440ef3a1c22ba39cb5_(v4 + 2, v6);
    lambda_49e2a482308501440ef3a1c22ba39cb5_::__lambda_49e2a482308501440ef3a1c22ba39cb5_((UserPageTelemetry::ConnectMSAccountInvoke *)v6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = (__int64)v4;
  }
  return a1;
}
