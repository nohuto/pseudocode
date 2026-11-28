/*
 * XREFs of sub_18033CBE0 @ 0x18033CBE0
 * Callers:
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18033CBE0(__int64 a1, char a2)
{
  if ( (a2 & 2) != 0 )
    *(_DWORD *)(a1 + 76) |= 1u;
  else
    *(_DWORD *)(a1 + 76) &= ~1u;
  if ( (a2 & 4) != 0 )
    *(_DWORD *)(a1 + 80) |= 1u;
  else
    *(_DWORD *)(a1 + 80) &= ~1u;
  *(_BYTE *)(a1 + 93) = a2 & 1;
  return sub_18033CC14(a1, 0LL);
}
