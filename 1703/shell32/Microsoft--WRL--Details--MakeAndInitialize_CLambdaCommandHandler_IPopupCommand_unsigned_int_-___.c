/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_&___ptr64_unsigned_int_&___ptr64__lambda_49c7f639766ab656496bc5e729e619cf___ @ 0x1802BFF1C
 * Callers:
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802C1BC4 (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e619cf___ @ 0x1802C0094 (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e61.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1802C02E8 (--0CLambdaCommandHandler@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x1802CE8C8 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_____ptr64_unsigned_int_____ptr64__lambda_49c7f639766ab656496bc5e729e619cf___(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  CBaseCommandHandler *v3; // rbx
  CLambdaCommandHandler *v7; // rax
  int v8; // edi
  CLambdaCommandHandler *v9; // rax
  CBaseCommandHandler *v11; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v11 = 0LL;
  v7 = (CLambdaCommandHandler *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v7 )
  {
    v9 = CLambdaCommandHandler::CLambdaCommandHandler(v7);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach(&v11, v9);
    v3 = v11;
    v8 = CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_49c7f639766ab656496bc5e729e619cf___(
           v11,
           *a2,
           *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CBaseCommandHandler *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v3 )
    (*(void (__fastcall **)(CBaseCommandHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
