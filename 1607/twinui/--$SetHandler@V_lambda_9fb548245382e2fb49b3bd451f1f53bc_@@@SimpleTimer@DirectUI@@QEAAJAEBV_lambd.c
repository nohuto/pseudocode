/*
 * XREFs of ??$SetHandler@V_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_9fb548245382e2fb49b3bd451f1f53bc_@@@Z @ 0x1804CD2C8
 * Callers:
 *     ?_StartTimers@AccountsSettingsController@@AEAAJXZ @ 0x1804CE568 (-_StartTimers@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_9fb548245382e2fb49b3bd451f1f53bc_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_9fb548245382e2fb49b3bd451f1f53bc_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
