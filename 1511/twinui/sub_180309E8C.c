/*
 * XREFs of sub_180309E8C @ 0x180309E8C
 * Callers:
 *     sub_180315090 @ 0x180315090 (sub_180315090.c)
 * Callees:
 *     sub_180309BE8 @ 0x180309BE8 (sub_180309BE8.c)
 */

__int64 __fastcall sub_180309E8C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180309BE8(a1) )
    return a1;
  return v1;
}
