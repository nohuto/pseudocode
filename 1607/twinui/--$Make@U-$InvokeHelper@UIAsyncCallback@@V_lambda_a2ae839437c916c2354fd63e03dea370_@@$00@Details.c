/*
 * XREFs of ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_a2ae839437c916c2354fd63e03dea370_@@@Z @ 0x18029981C
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@Z @ 0x180299354 (--$Callback@UIAsyncCallback@@V_lambda_a2ae839437c916c2354fd63e03dea370_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18006BEB8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_ @ 0x18029A3E0 (_lambda_c5bad73058b4167fadc00bcfc86ad84b_--_lambda_c5bad73058b4167fadc00bcfc86ad84b_.c)
 *     _lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_ @ 0x18029A688 (_lambda_fe82df3078bec2c94874143f31bfc3d4_--__lambda_fe82df3078bec2c94874143f31bfc3d4_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_a2ae839437c916c2354fd63e03dea370_,1>,_lambda_a2ae839437c916c2354fd63e03dea370_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rdi
  volatile int *v6; // rdx
  _BYTE v8[56]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_(v8, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_a2ae839437c916c2354fd63e03dea370_,1>::`vftable';
    lambda_c5bad73058b4167fadc00bcfc86ad84b_::_lambda_c5bad73058b4167fadc00bcfc86ad84b_(v4 + 2, v5);
    lambda_fe82df3078bec2c94874143f31bfc3d4_::__lambda_fe82df3078bec2c94874143f31bfc3d4_(v5);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
