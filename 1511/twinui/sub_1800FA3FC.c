/*
 * XREFs of sub_1800FA3FC @ 0x1800FA3FC
 * Callers:
 *     sub_1800FBC94 @ 0x1800FBC94 (sub_1800FBC94.c)
 *     sub_1800FD4C8 @ 0x1800FD4C8 (sub_1800FD4C8.c)
 * Callees:
 *     sub_1800F9960 @ 0x1800F9960 (sub_1800F9960.c)
 */

__int64 __fastcall sub_1800FA3FC(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1800F9960(v1);
  }
  return result;
}
