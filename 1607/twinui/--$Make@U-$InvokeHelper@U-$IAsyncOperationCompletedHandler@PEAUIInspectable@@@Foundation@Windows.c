/*
 * XREFs of ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@AEAV_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x1803490C4
 * Callers:
 *     ??$Callback@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@01@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x180349064 (--$Callback@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_ @ 0x1803496DC (_lambda_adc5d608e06d2a5292faecf71f8452e5_--_lambda_adc5d608e06d2a5292faecf71f8452e5_.c)
 *     ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x180349710 (--0-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_la.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_13396d068ed3c44a08e10ba6266d5490_,2>,_lambda_13396d068ed3c44a08e10ba6266d5490_ &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rbx
  volatile int *v5; // rdx
  __int64 v6; // rbx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_(v8, a2);
    v6 = Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_13396d068ed3c44a08e10ba6266d5490_,2>::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_13396d068ed3c44a08e10ba6266d5490_,2>(
           v4,
           v8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
