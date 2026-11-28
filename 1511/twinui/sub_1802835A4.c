/*
 * XREFs of sub_1802835A4 @ 0x1802835A4
 * Callers:
 *     sub_180283ABA @ 0x180283ABA (sub_180283ABA.c)
 * Callees:
 *     sub_1802837BC @ 0x1802837BC (sub_1802837BC.c)
 */

__int64 __fastcall sub_1802835A4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1802837BC(result);
  return result;
}
