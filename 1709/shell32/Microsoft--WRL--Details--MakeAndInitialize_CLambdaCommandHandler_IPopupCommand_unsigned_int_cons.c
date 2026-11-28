/*
 * XREFs of Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_&___ptr64_unsigned_int_const_&___ptr64__lambda_b9b45446d5f48a282e42d612aaa7f862___ @ 0x1804D9CF4
 * Callers:
 *     ?_ExecSimpleDialogThreadProc@@YAKPEAX@Z @ 0x1804DA2E0 (-_ExecSimpleDialogThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f862___ @ 0x1804D9DAC (CLambdaCommandHandler--RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1804D9E78 (--0CLambdaCommandHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize_CLambdaCommandHandler_IPopupCommand_unsigned_int_const_____ptr64_unsigned_int_const_____ptr64__lambda_b9b45446d5f48a282e42d612aaa7f862___(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3,
        __int64 a4)
{
  CLambdaCommandHandler *v8; // rax
  int v9; // edi
  CLambdaCommandHandler *v10; // rbx

  *a1 = 0LL;
  v8 = (CLambdaCommandHandler *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
  {
    v10 = CLambdaCommandHandler::CLambdaCommandHandler(v8);
    v9 = CLambdaCommandHandler::RuntimeClassInitialize_unsigned_int__lambda_b9b45446d5f48a282e42d612aaa7f862___(
           v10,
           *a2,
           *a3,
           a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CLambdaCommandHandler *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
             a1);
    if ( v10 )
      (*(void (__fastcall **)(CLambdaCommandHandler *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
