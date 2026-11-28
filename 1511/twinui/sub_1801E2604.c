/*
 * XREFs of sub_1801E2604 @ 0x1801E2604
 * Callers:
 *     sub_18017384B @ 0x18017384B (sub_18017384B.c)
 *     sub_1801756B5 @ 0x1801756B5 (sub_1801756B5.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 */

__int64 __fastcall sub_1801E2604(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800CD660(result);
  }
  return result;
}
