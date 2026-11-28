/*
 * XREFs of sub_1802851E4 @ 0x1802851E4
 * Callers:
 *     sub_180285B29 @ 0x180285B29 (sub_180285B29.c)
 * Callees:
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

__int64 __fastcall sub_1802851E4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802867E0(result);
  }
  return result;
}
