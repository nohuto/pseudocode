/*
 * XREFs of sub_1802EED50 @ 0x1802EED50
 * Callers:
 *     sub_1802ED834 @ 0x1802ED834 (sub_1802ED834.c)
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 *     sub_1802F0EF0 @ 0x1802F0EF0 (sub_1802F0EF0.c)
 *     sub_1802F7120 @ 0x1802F7120 (sub_1802F7120.c)
 * Callees:
 *     sub_180289090 @ 0x180289090 (sub_180289090.c)
 */

__int64 __fastcall sub_1802EED50(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180289090(v1);
  }
  return result;
}
