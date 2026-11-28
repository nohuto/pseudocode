/*
 * XREFs of sub_1803065E0 @ 0x1803065E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180306940 @ 0x180306940 (sub_180306940.c)
 */

__int64 __fastcall sub_1803065E0(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 80) )
  {
    *(_BYTE *)(a1 + 81) = 0;
    sub_180306940();
  }
  return 0LL;
}
