/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@V_lambda_539c63bad31b037bc274e99425a04f45_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040BD88
 * Callers:
 *     ??$WrapWithTask@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040C528 (--$WrapWithTask@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_539c63bad31b037bc274e99425a04f45_@@@?$CTaskWrapper@V_lambda_539c63bad31b037bc274e99425a04f45_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_539c63bad31b037bc274e99425a04f45_@@@Z @ 0x18040B66C (--$-0V_lambda_539c63bad31b037bc274e99425a04f45_@@@-$CTaskWrapper@V_lambda_539c63bad31b037bc274e9.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>,_lambda_539c63bad31b037bc274e99425a04f45_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>::CTaskWrapper<_lambda_539c63bad31b037bc274e99425a04f45_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
