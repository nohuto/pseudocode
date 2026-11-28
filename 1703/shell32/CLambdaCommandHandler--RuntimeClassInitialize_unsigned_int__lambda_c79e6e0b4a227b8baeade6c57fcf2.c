/*
 * XREFs of CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___ @ 0x1802C0148
 * Callers:
 *     Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_&___ptr64_unsigned_int_&___ptr64__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___ @ 0x1802BFFD8 (Microsoft--WRL--Details--MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsi_ea_1802BFFD8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180228EA4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 *     ??4?$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802C0394 (--4-$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x1802C1258 (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

unsigned int __fastcall CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_c79e6e0b4a227b8baeade6c57fcf2c18___(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v6; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx
  void *v12; // rdx
  unsigned int result; // eax
  _QWORD *v14; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0LL;
  v9 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v9);
    v6 = v10;
    v10[2] = *a4;
    *v10 = &off_18050F220;
  }
  v11 = (_QWORD *)((char *)this + 48);
  v14 = v6;
  Microsoft::WRL::ComPtr<IPopupCommandHandler>::operator=((char *)this + 48, &v14);
  if ( v14 )
    (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
  result = *v11 == 0LL ? 0x8007000E : 0;
  if ( *v11 )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v12, a2, a3);
  return result;
}
