/*
 * XREFs of sub_180138790 @ 0x180138790
 * Callers:
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180138790(__int64 a1)
{
  __int64 v2; // rcx

  if ( !a1 )
    return 1LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_BYTE *)(a1 + v2) );
  return v2 + 1;
}
