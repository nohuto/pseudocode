/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AAD0
 * Callers:
 *     ??$WrapWithTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AEB0 (--$WrapWithTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051A8CC (--$-0V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@-$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da8.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>,_lambda_bc8ae8f0c3698d97519da870b6478cba_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
