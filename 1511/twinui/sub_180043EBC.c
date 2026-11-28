/*
 * XREFs of sub_180043EBC @ 0x180043EBC
 * Callers:
 *     sub_180043E04 @ 0x180043E04 (sub_180043E04.c)
 *     sub_18048C8C8 @ 0x18048C8C8 (sub_18048C8C8.c)
 *     sub_180492228 @ 0x180492228 (sub_180492228.c)
 * Callees:
 *     sub_1800DF4C0 @ 0x1800DF4C0 (sub_1800DF4C0.c)
 */

__int64 __fastcall sub_180043EBC(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800DF4C0(v1);
  }
  return result;
}
