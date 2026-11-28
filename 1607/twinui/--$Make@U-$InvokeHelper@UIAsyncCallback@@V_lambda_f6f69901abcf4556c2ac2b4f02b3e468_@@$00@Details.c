/*
 * XREFs of ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@Z @ 0x18006BE30
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@Z @ 0x18006BFC0 (--$Callback@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??0?$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@Microsoft@@QEAA@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@@Z @ 0x18006C198 (--0-$InvokeHelper@UIAsyncCallback@@V_lambda_f6f69901abcf4556c2ac2b4f02b3e468_@@$00@Details@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_ &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v7[0] = *a2;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v7);
    v7[1] = a2[1];
    v5 = Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>::InvokeHelper<IAsyncCallback,_lambda_f6f69901abcf4556c2ac2b4f02b3e468_,1>(
           v4,
           v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    *a1 = v5;
  }
  return a1;
}
