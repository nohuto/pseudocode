/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@V_lambda_398fb67699395cd942e813120536bcb8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A6520
 * Callers:
 *     ??$WrapWithTask@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A64E4 (--$WrapWithTask@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??$?0V_lambda_398fb67699395cd942e813120536bcb8_@@@?$CTaskWrapper@V_lambda_398fb67699395cd942e813120536bcb8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_398fb67699395cd942e813120536bcb8_@@@Z @ 0x1801A657C (--$-0V_lambda_398fb67699395cd942e813120536bcb8_@@@-$CTaskWrapper@V_lambda_398fb67699395cd942e813.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_398fb67699395cd942e813120536bcb8_>,_lambda_398fb67699395cd942e813120536bcb8_>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_398fb67699395cd942e813120536bcb8_>::CTaskWrapper<_lambda_398fb67699395cd942e813120536bcb8_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
