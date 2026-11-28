/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00@Details@WRL@Microsoft@@AEAV_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Z @ 0x1804D535C
 * Callers:
 *     ??$Callback@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@Z @ 0x1804D5234 (--$Callback@UIPopupEventHandler@@V_lambda_fddc2f2a4213e8359c66d8a4999b2128_@@@WRL@Microsoft@@YA-.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027E348 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 *     _lambda_fddc2f2a4213e8359c66d8a4999b2128_::_lambda_fddc2f2a4213e8359c66d8a4999b2128_ @ 0x1804D55F4 (_lambda_fddc2f2a4213e8359c66d8a4999b2128_--_lambda_fddc2f2a4213e8359c66d8a4999b2128_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_fddc2f2a4213e8359c66d8a4999b2128_,1>,_lambda_fddc2f2a4213e8359c66d8a4999b2128_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  volatile int *v6; // rdx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = lambda_fddc2f2a4213e8359c66d8a4999b2128_::_lambda_fddc2f2a4213e8359c66d8a4999b2128_(v8, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_fddc2f2a4213e8359c66d8a4999b2128_,1>::`vftable';
    lambda_fddc2f2a4213e8359c66d8a4999b2128_::_lambda_fddc2f2a4213e8359c66d8a4999b2128_(v4 + 2, v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v5 + 16));
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
