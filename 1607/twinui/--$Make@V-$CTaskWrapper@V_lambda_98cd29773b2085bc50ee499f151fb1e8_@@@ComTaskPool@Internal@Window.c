/*
 * XREFs of ??$Make@V?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Z @ 0x1801A293C
 * Callers:
 *     ??$WrapWithTask@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Z @ 0x1801A2900 (--$WrapWithTask@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 * Callees:
 *     ??$?0V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@?$CTaskWrapper@V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@Z @ 0x1800CE0B4 (--$-0V_lambda_98cd29773b2085bc50ee499f151fb1e8_@@@-$CTaskWrapper@V_lambda_98cd29773b2085bc50ee49.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>,_lambda_98cd29773b2085bc50ee499f151fb1e8_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>::CTaskWrapper<_lambda_98cd29773b2085bc50ee499f151fb1e8_>(
           v4,
           a2);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
