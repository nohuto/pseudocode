/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Z @ 0x1804B3668
 * Callers:
 *     ??$WrapWithTask@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Z @ 0x1804B3E94 (--$WrapWithTask@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@?$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@Z @ 0x1804B34D0 (--$-0V_lambda_3a83f108c6f5576e1e6a9adad3059b59_@@@-$CTaskWrapper@V_lambda_3a83f108c6f5576e1e6a9a.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3a83f108c6f5576e1e6a9adad3059b59_>,_lambda_3a83f108c6f5576e1e6a9adad3059b59_>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_3a83f108c6f5576e1e6a9adad3059b59_>::CTaskWrapper<_lambda_3a83f108c6f5576e1e6a9adad3059b59_>(
           (__int64)v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
