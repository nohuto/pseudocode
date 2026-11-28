/*
 * XREFs of sub_18049A870 @ 0x18049A870
 * Callers:
 *     sub_18049ADA0 @ 0x18049ADA0 (sub_18049ADA0.c)
 *     sub_18049B090 @ 0x18049B090 (sub_18049B090.c)
 * Callees:
 *     sub_180048AE4 @ 0x180048AE4 (sub_180048AE4.c)
 *     sub_180107A80 @ 0x180107A80 (sub_180107A80.c)
 */

__int64 __fastcall sub_18049A870(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = sub_180048AE4(a1 + 3);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180107A80(v3);
  }
  return result;
}
