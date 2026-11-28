/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x1804733AC
 * Callers:
 *     ??$WrapWithTask@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x180473F5C (--$WrapWithTask@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@?$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@Z @ 0x180472888 (--$-0V_lambda_7c0dbebcf8d9109fc3825079753ae60e_@@@-$CTaskWrapper@V_lambda_7c0dbebcf8d9109fc38250.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>,_lambda_7c0dbebcf8d9109fc3825079753ae60e_>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>::CTaskWrapper<_lambda_7c0dbebcf8d9109fc3825079753ae60e_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
