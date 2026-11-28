/*
 * XREFs of sub_1802EED98 @ 0x1802EED98
 * Callers:
 *     sub_1802ED834 @ 0x1802ED834 (sub_1802ED834.c)
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 *     sub_1802F0EF0 @ 0x1802F0EF0 (sub_1802F0EF0.c)
 * Callees:
 *     sub_1804C1EE0 @ 0x1804C1EE0 (sub_1804C1EE0.c)
 */

__int64 __fastcall sub_1802EED98(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1804C1EE0(v1);
  }
  return result;
}
