/*
 * XREFs of ??$SetHandler@V_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_073cb6122fb3ed52e1a4dc290f5d7509_@@@Z @ 0x18035A400
 * Callers:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x18036D5C8 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_073cb6122fb3ed52e1a4dc290f5d7509_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_073cb6122fb3ed52e1a4dc290f5d7509_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
