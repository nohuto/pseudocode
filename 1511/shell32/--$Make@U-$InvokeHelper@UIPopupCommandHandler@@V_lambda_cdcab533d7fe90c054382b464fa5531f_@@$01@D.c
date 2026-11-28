/*
 * XREFs of ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB1D0
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB4B0 (--$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18015A7E0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18027905C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_cdcab533d7fe90c054382b464fa5531f_,2>,_lambda_cdcab533d7fe90c054382b464fa5531f_ &>(
        volatile signed __int32 **a1,
        __int64 *a2)
{
  volatile signed __int32 *v4; // rax
  volatile signed __int32 *v5; // rdi
  __int64 v6; // rbx

  *a1 = 0LL;
  v4 = (volatile signed __int32 *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *((_QWORD *)v5 + 2) = v6;
    *(_QWORD *)v5 = &Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_cdcab533d7fe90c054382b464fa5531f_,2>::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
