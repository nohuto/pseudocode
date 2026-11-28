/*
 * XREFs of sub_1800A0DC8 @ 0x1800A0DC8
 * Callers:
 *     sub_1800A0B24 @ 0x1800A0B24 (sub_1800A0B24.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1800A0DC8(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 72) = 1;
  if ( (a2 & 1) != 0 )
    *(_DWORD *)(a1 + 76) |= 1u;
  if ( (a2 & 2) != 0 )
    *(_DWORD *)(a1 + 76) |= 2u;
  if ( (a2 & 4) != 0 )
    *(_DWORD *)(a1 + 76) |= 4u;
}
