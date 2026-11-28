/*
 * XREFs of sub_180258950 @ 0x180258950
 * Callers:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 *     sub_180258F1C @ 0x180258F1C (sub_180258F1C.c)
 *     sub_1802599D8 @ 0x1802599D8 (sub_1802599D8.c)
 * Callees:
 *     sub_180257F78 @ 0x180257F78 (sub_180257F78.c)
 */

__int64 __fastcall sub_180258950(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_180257F78(result);
  return result;
}
