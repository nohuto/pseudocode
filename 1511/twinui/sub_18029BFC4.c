/*
 * XREFs of sub_18029BFC4 @ 0x18029BFC4
 * Callers:
 *     sub_18029B96E @ 0x18029B96E (sub_18029B96E.c)
 * Callees:
 *     sub_1804357C0 @ 0x1804357C0 (sub_1804357C0.c)
 */

__int64 __fastcall sub_18029BFC4(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804357C0(result);
  }
  return result;
}
