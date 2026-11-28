/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x180187168
 * Callers:
 *     ??$WrapWithTask@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x18018712C (--$WrapWithTask@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??$?0V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x180187214 (--$-0V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@-$CTaskWrapper@V_lambda_30d525971f4d08cd0badae.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>,_lambda_30d525971f4d08cd0badaed62f21cd4d_>(
        __int64 *a1,
        __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
