/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_b79ae78bee079ed58be1aa7565961160_@@@Z @ 0x180473410
 * Callers:
 *     ??$WrapWithTask@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_b79ae78bee079ed58be1aa7565961160_@@@Z @ 0x180473FA8 (--$WrapWithTask@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_b79ae78bee079ed58be1aa7565961160_@@@?$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa7565961160_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_b79ae78bee079ed58be1aa7565961160_@@@Z @ 0x1804728FC (--$-0V_lambda_b79ae78bee079ed58be1aa7565961160_@@@-$CTaskWrapper@V_lambda_b79ae78bee079ed58be1aa.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b79ae78bee079ed58be1aa7565961160_>,_lambda_b79ae78bee079ed58be1aa7565961160_>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_b79ae78bee079ed58be1aa7565961160_>::CTaskWrapper<_lambda_b79ae78bee079ed58be1aa7565961160_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
