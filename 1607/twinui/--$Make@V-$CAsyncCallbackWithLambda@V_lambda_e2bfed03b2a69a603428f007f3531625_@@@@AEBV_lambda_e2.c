/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@AEBV_lambda_e2bfed03b2a69a603428f007f3531625_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@@12@AEBV_lambda_e2bfed03b2a69a603428f007f3531625_@@@Z @ 0x1800B44F8
 * Callers:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_e2bfed03b2a69a603428f007f3531625_@@@Z @ 0x1800B44BC (--$CreateAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@YA-AV-$ComPtr@UIA.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@QEAA@AEBV_lambda_e2bfed03b2a69a603428f007f3531625_@@@Z @ 0x1800B4610 (--0-$CAsyncCallbackWithLambda@V_lambda_e2bfed03b2a69a603428f007f3531625_@@@@QEAA@AEBV_lambda_e2b.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_e2bfed03b2a69a603428f007f3531625_>,_lambda_e2bfed03b2a69a603428f007f3531625_ const &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  volatile int *v5; // rdx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v6 = CAsyncCallbackWithLambda<_lambda_e2bfed03b2a69a603428f007f3531625_>::CAsyncCallbackWithLambda<_lambda_e2bfed03b2a69a603428f007f3531625_>(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
