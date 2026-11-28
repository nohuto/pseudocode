/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x1800398B8
 * Callers:
 *     ??$WrapWithTask@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x18003987C (--$WrapWithTask@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??$?0V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x180039914 (--$-0V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@-$CTaskWrapper@V_lambda_4bd34def60fc0d95429f02.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>,_lambda_4bd34def60fc0d95429f025c90b410ea_>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
