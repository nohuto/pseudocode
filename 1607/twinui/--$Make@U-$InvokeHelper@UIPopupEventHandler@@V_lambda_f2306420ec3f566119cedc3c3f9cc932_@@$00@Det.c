/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Details@WRL@Microsoft@@AEAV_lambda_f2306420ec3f566119cedc3c3f9cc932_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupEventHandler@@V_lambda_f2306420ec3f566119cedc3c3f9cc932_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_f2306420ec3f566119cedc3c3f9cc932_@@@Z @ 0x1804EEE44
 * Callers:
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x1804F2C40 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180006C10 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027E348 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@VNil@Details@23@V.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f2306420ec3f566119cedc3c3f9cc932_,1>,_lambda_f2306420ec3f566119cedc3c3f9cc932_ &>(
        __int64 *a1,
        __int128 *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rbx
  volatile int *v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h]

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v8 = *a2;
    v9 = *((_QWORD *)a2 + 2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    v5[1] = v8;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_f2306420ec3f566119cedc3c3f9cc932_,1>::`vftable';
    *((_QWORD *)v5 + 4) = v9;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v5;
  }
  return a1;
}
