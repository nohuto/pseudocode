/*
 * XREFs of sub_1801720B2 @ 0x1801720B2
 * Callers:
 *     <none>
 * Callees:
 *     sub_18015AA7C @ 0x18015AA7C (sub_18015AA7C.c)
 */

void __fastcall sub_1801720B2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    sub_18015AA7C(a2 + 128);
  }
}
