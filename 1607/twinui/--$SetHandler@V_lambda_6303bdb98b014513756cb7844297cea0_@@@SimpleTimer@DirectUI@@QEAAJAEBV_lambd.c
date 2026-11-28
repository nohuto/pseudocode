/*
 * XREFs of ??$SetHandler@V_lambda_6303bdb98b014513756cb7844297cea0_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_6303bdb98b014513756cb7844297cea0_@@@Z @ 0x1804F3E48
 * Callers:
 *     ?StartDelayedAction@ProgressTile@@QEAAJXZ @ 0x1804F49CC (-StartDelayedAction@ProgressTile@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_6303bdb98b014513756cb7844297cea0_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_6303bdb98b014513756cb7844297cea0_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
