/*
 * XREFs of sub_1801E2638 @ 0x1801E2638
 * Callers:
 *     sub_18017538F @ 0x18017538F (sub_18017538F.c)
 * Callees:
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 */

__int64 __fastcall sub_1801E2638(__int64 *a1)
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
