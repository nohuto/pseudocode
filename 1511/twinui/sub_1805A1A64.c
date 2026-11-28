/*
 * XREFs of sub_1805A1A64 @ 0x1805A1A64
 * Callers:
 *     sub_18034E060 @ 0x18034E060 (sub_18034E060.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 * Callees:
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 */

__int64 __fastcall sub_1805A1A64(__int64 a1)
{
  int v1; // ecx
  __int64 result; // rax

  v1 = sub_180551414(a1, (__int64)&xmmword_18063C770, 0);
  result = 2LL;
  if ( v1 != 2 )
  {
    result = 1LL;
    if ( v1 != 1 )
    {
      result = 0LL;
      if ( v1 == 3 )
        return 3LL;
    }
  }
  return result;
}
