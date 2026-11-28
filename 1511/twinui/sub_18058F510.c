/*
 * XREFs of sub_18058F510 @ 0x18058F510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18058F510(__int64 a1, __int64 a2)
{
  if ( !a2 )
    __fastfail(7u);
  *(_QWORD *)a2 = off_180611A48;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return a2;
}
