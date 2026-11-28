/*
 * XREFs of sub_180549140 @ 0x180549140
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805492A0 @ 0x1805492A0 (sub_1805492A0.c)
 */

__int64 __fastcall sub_180549140(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 48) & 2) == 0 )
    return 2147500033LL;
  if ( *(_DWORD *)(a1 + 44) != 1 )
    return 1LL;
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 44), 3) == 4 )
    *(_DWORD *)(a1 + 44) = 4;
  else
    sub_1805492A0(a1, 1LL);
  return 0LL;
}
