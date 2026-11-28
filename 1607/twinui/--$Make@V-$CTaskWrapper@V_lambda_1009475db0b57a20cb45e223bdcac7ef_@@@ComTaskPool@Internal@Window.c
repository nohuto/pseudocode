/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B3604
 * Callers:
 *     ??$WrapWithTask@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B3E48 (--$WrapWithTask@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@?$CTaskWrapper@V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@Z @ 0x1804B342C (--$-0V_lambda_1009475db0b57a20cb45e223bdcac7ef_@@@-$CTaskWrapper@V_lambda_1009475db0b57a20cb45e2.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>,_lambda_1009475db0b57a20cb45e223bdcac7ef_>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x190uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>::CTaskWrapper<_lambda_1009475db0b57a20cb45e223bdcac7ef_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
