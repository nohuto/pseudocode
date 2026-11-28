/*
 * XREFs of ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@Microsoft@@AEAV_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@Z @ 0x180297D10
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@Z @ 0x180297C94 (--$Callback@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@@Z @ 0x180297EE4 (--0-$InvokeHelper@UIAsyncCallback@@V_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_@@$00@Details@WRL@M.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_,1>,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  volatile int *v5; // rdx
  __int64 v6; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v8 = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    v6 = Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_,1>::InvokeHelper<IAsyncCallback,_lambda_fdd7dd8b55d2d1fe60d2e8a8836eb722_,1>(
           v4,
           &v8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v5);
    *a1 = v6;
  }
  return a1;
}
