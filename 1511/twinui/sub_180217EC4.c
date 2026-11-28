/*
 * XREFs of sub_180217EC4 @ 0x180217EC4
 * Callers:
 *     sub_180216F04 @ 0x180216F04 (sub_180216F04.c)
 *     sub_180217450 @ 0x180217450 (sub_180217450.c)
 * Callees:
 *     sub_180218250 @ 0x180218250 (sub_180218250.c)
 */

__int64 __fastcall sub_180217EC4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180218250(v1);
  }
  return result;
}
