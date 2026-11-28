/*
 * XREFs of ??$Make@V?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@@12@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x1800606D4
 * Callers:
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x180060698 (--$CreateAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@YA-AV-$ComPtr@UIA.c)
 * Callees:
 *     ??0?$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@QEAA@AEBV_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@Z @ 0x1800608A8 (--0-$CAsyncCallbackWithLambda@V_lambda_4ec0d0aedae2454e9a5895c6518b92e7_@@@@QEAA@AEBV_lambda_4ec.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800869C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@U-$InterfaceList@VFtmBase@WRL@Microsof.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>,_lambda_4ec0d0aedae2454e9a5895c6518b92e7_ const &>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>::CAsyncCallbackWithLambda<_lambda_4ec0d0aedae2454e9a5895c6518b92e7_>(
           v4,
           a2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
