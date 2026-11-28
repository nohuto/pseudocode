/*
 * XREFs of ??4?$ComPtr@UIPopupCommandHandler@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180356B58
 * Callers:
 *     ??$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x180356894 (--$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@Z @ 0x180356934 (--$RuntimeClassInitialize@IV_lambda_c79e6e0b4a227b8baeade6c57fcf2c18_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@Z @ 0x18057EC40 (--$RuntimeClassInitialize@IV_lambda_b9b45446d5f48a282e42d612aaa7f862_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IPopupCommandHandler>::operator=(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return a1;
}
