/*
 * XREFs of sub_1804400C4 @ 0x1804400C4
 * Callers:
 *     sub_180443483 @ 0x180443483 (sub_180443483.c)
 * Callees:
 *     sub_180441A10 @ 0x180441A10 (sub_180441A10.c)
 */

__int64 __fastcall sub_1804400C4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180441A10(result);
  }
  return result;
}
