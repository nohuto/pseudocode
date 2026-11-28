/*
 * XREFs of ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@WRL@Microsoft@@AEAV_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Z @ 0x18029965C
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Z @ 0x18029924C (--$Callback@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18006BEB8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_,1>,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_ &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rbx
  volatile int *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = *a2;
    v8 = v5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_,1>::`vftable';
    v4[2] = v5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v4 + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
