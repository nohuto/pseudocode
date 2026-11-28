/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x1803685D0
 * Callers:
 *     ??$WrapWithTask@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x180368958 (--$WrapWithTask@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@?$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@Z @ 0x180367538 (--$-0V_lambda_258955e7fbcf9cf5f77188523172bb4c_@@@-$CTaskWrapper@V_lambda_258955e7fbcf9cf5f77188.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>,_lambda_258955e7fbcf9cf5f77188523172bb4c_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>::CTaskWrapper<_lambda_258955e7fbcf9cf5f77188523172bb4c_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
