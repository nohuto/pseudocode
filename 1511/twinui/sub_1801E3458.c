/*
 * XREFs of sub_1801E3458 @ 0x1801E3458
 * Callers:
 *     sub_18017646B @ 0x18017646B (sub_18017646B.c)
 * Callees:
 *     sub_18009B760 @ 0x18009B760 (sub_18009B760.c)
 */

__int64 __fastcall sub_1801E3458(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18009B760(result);
  }
  return result;
}
