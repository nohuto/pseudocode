/*
 * XREFs of sub_18020E85C @ 0x18020E85C
 * Callers:
 *     sub_18020DDA0 @ 0x18020DDA0 (sub_18020DDA0.c)
 *     sub_1802635D0 @ 0x1802635D0 (sub_1802635D0.c)
 *     sub_18026FD30 @ 0x18026FD30 (sub_18026FD30.c)
 *     sub_1802AB780 @ 0x1802AB780 (sub_1802AB780.c)
 *     sub_1802BEC5C @ 0x1802BEC5C (sub_1802BEC5C.c)
 *     sub_1802BEDAC @ 0x1802BEDAC (sub_1802BEDAC.c)
 *     sub_1802BF100 @ 0x1802BF100 (sub_1802BF100.c)
 *     sub_1802BF4D0 @ 0x1802BF4D0 (sub_1802BF4D0.c)
 *     sub_1802C10DC @ 0x1802C10DC (sub_1802C10DC.c)
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C27E0 @ 0x1802C27E0 (sub_1802C27E0.c)
 *     sub_1802C6B60 @ 0x1802C6B60 (sub_1802C6B60.c)
 *     sub_180419D30 @ 0x180419D30 (sub_180419D30.c)
 *     sub_180419DE0 @ 0x180419DE0 (sub_180419DE0.c)
 *     sub_18041A140 @ 0x18041A140 (sub_18041A140.c)
 *     sub_180500EA0 @ 0x180500EA0 (sub_180500EA0.c)
 * Callees:
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 __fastcall sub_18020E85C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18041D8C0(v1);
  }
  return result;
}
