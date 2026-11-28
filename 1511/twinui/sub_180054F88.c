/*
 * XREFs of sub_180054F88 @ 0x180054F88
 * Callers:
 *     sub_1800550F0 @ 0x1800550F0 (sub_1800550F0.c)
 *     sub_1800551C8 @ 0x1800551C8 (sub_1800551C8.c)
 * Callees:
 *     sub_180055090 @ 0x180055090 (sub_180055090.c)
 */

__int64 __fastcall sub_180054F88(__int64 a1)
{
  if ( !*(_BYTE *)(a1 + 72) )
  {
    *(_BYTE *)(a1 + 72) = 1;
    sub_180055090(a1);
  }
  return 0LL;
}
