/*
 * XREFs of sub_180385EC0 @ 0x180385EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180385EC0(__int64 a1, char a2)
{
  if ( a2 )
    *(_DWORD *)(a1 + 112) |= 0x10000u;
  else
    *(_DWORD *)(a1 + 112) &= ~0x10000u;
}
