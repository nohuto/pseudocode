/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_49c7f639766ab656496bc5e729e619cf_@@$01@Details@WRL@Microsoft@@AEAV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_49c7f639766ab656496bc5e729e619cf_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x1803565C4
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x180356894 (--$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002E220 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1802D88A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_49c7f639766ab656496bc5e729e619cf_,2>,_lambda_49c7f639766ab656496bc5e729e619cf_ &>(
        __int64 *a1,
        __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  volatile int *v7; // rdx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    v5[2] = v6;
    *v5 = &Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_49c7f639766ab656496bc5e729e619cf_,2>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}
