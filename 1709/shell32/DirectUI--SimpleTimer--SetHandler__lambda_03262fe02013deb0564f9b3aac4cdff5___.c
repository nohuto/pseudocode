/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___ @ 0x18029E5AC
 * Callers:
 *     ?_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ @ 0x1802B1780 (-_StartIndeterminateRefresh@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_03262fe02013deb0564f9b3aac4cdff5___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
  {
    *v4 = &off_18050CC90;
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
