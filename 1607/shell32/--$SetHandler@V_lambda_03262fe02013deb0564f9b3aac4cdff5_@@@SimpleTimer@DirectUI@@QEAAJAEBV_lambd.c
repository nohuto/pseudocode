/*
 * XREFs of ??$SetHandler@V_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_03262fe02013deb0564f9b3aac4cdff5_@@@Z @ 0x18034449C
 * Callers:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18034CE6C (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_03262fe02013deb0564f9b3aac4cdff5_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_03262fe02013deb0564f9b3aac4cdff5_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
