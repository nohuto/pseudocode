/*
 * XREFs of ??$RuntimeClassInitialize@IV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Z @ 0x18057EC40
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEBI1$$QEAV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Z @ 0x18057EB68 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_b9b45446d5f48a282e.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1802D88A8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 *     ??4?$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180356B58 (--4-$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x180357AEC (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_b9b45446d5f48a282e42d612aaa7f862_>(
        CBaseCommandHandler *this,
        int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v4; // rsi
  _QWORD *v7; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  void *v11; // rdx
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v7 = 0LL;
  v9 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v9);
    v10[2] = v4;
    *v10 = &Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_b9b45446d5f48a282e42d612aaa7f862_,2>::`vftable';
    v7 = v10;
  }
  v13 = v7;
  Microsoft::WRL::ComPtr<IPopupCommandHandler>::operator=((__int64 *)this + 6, (char *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v11, a2, a3);
  else
    return 2147942414LL;
}
