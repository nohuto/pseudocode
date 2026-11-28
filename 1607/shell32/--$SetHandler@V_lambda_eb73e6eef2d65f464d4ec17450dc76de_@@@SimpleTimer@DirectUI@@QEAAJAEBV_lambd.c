/*
 * XREFs of ??$SetHandler@V_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_eb73e6eef2d65f464d4ec17450dc76de_@@@Z @ 0x180344500
 * Callers:
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x180349DEC (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_eb73e6eef2d65f464d4ec17450dc76de_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_eb73e6eef2d65f464d4ec17450dc76de_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
