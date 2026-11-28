/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@Z @ 0x18041E294
 * Callers:
 *     ??$WrapWithTask@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@Z @ 0x18041E344 (--$WrapWithTask@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@?$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@Z @ 0x18041E1CC (--$-0V_lambda_780f29b8d7369380de5c7a3be4b56d6e_@@@-$CTaskWrapper@V_lambda_780f29b8d7369380de5c7a.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_780f29b8d7369380de5c7a3be4b56d6e_>,_lambda_780f29b8d7369380de5c7a3be4b56d6e_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_780f29b8d7369380de5c7a3be4b56d6e_>::CTaskWrapper<_lambda_780f29b8d7369380de5c7a3be4b56d6e_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
