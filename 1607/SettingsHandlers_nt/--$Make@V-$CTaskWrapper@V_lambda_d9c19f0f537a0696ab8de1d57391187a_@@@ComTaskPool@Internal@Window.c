/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB06C
 * Callers:
 *     ??$WrapWithTask@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CB460 (--$WrapWithTask@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@?$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@Z @ 0x1800CAF40 (--$-0V_lambda_d9c19f0f537a0696ab8de1d57391187a_@@@-$CTaskWrapper@V_lambda_d9c19f0f537a0696ab8de1.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>,_lambda_d9c19f0f537a0696ab8de1d57391187a_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>::CTaskWrapper<_lambda_d9c19f0f537a0696ab8de1d57391187a_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
