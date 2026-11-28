/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x18030005C
 * Callers:
 *     ??$WrapWithTask@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x1803003D4 (--$WrapWithTask@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@Z @ 0x1802FFF28 (--$-0V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@-$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>,_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>(
        __int64 *a1,
        _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x150uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>::CTaskWrapper<_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
