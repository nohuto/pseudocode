/*
 * XREFs of sub_18033CB44 @ 0x18033CB44
 * Callers:
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18030F540 @ 0x18030F540 (sub_18030F540.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033CB44(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 88) = a2;
  if ( !a2 )
  {
    *(_DWORD *)(a1 + 84) = 0;
    *(_WORD *)(a1 + 90) = 0;
    *(_DWORD *)(a1 + 80) &= ~2u;
    *(_DWORD *)(a1 + 76) &= ~2u;
  }
  return sub_18033CC14(a1, 0LL);
}
