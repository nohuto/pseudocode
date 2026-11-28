/*
 * XREFs of ??$Make@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@$00@Details@WRL@Microsoft@@@12@AEAV_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x180546454
 * Callers:
 *     ??$Callback@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_18f2e6e28967ea052376c138380b4390_@@@Z @ 0x1805463EC (--$Callback@UIAsyncCallback@@V_lambda_18f2e6e28967ea052376c138380b4390_@@@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18006BEB8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C090 (-Release@-$RuntimeClass@U-$InterfaceList@UIAsyncCallback@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_ @ 0x180546924 (_lambda_18f2e6e28967ea052376c138380b4390_--_lambda_18f2e6e28967ea052376c138380b4390_.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_,1>,_lambda_18f2e6e28967ea052376c138380b4390_ &>(
        __int64 *a1,
        __int64 a2)
{
  _QWORD *v4; // rbx
  __int64 *v5; // rsi
  volatile int *v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = (__int64 *)lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_(v9, a2);
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    *v4 = &Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,_lambda_18f2e6e28967ea052376c138380b4390_,1>::`vftable';
    lambda_18f2e6e28967ea052376c138380b4390_::_lambda_18f2e6e28967ea052376c138380b4390_(v4 + 2, v5);
    v7 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAsyncCallback,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v6);
    *a1 = (__int64)v4;
  }
  return a1;
}
