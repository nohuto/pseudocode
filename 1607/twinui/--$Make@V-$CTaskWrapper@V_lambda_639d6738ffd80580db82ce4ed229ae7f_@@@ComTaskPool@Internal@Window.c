/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@Z @ 0x1802ABDB0
 * Callers:
 *     ??$WrapWithTask@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@Z @ 0x1802ABEB8 (--$WrapWithTask@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@?$CTaskWrapper@V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@Z @ 0x1802ABB50 (--$-0V_lambda_639d6738ffd80580db82ce4ed229ae7f_@@@-$CTaskWrapper@V_lambda_639d6738ffd80580db82ce.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_639d6738ffd80580db82ce4ed229ae7f_>,_lambda_639d6738ffd80580db82ce4ed229ae7f_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_639d6738ffd80580db82ce4ed229ae7f_>::CTaskWrapper<_lambda_639d6738ffd80580db82ce4ed229ae7f_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
