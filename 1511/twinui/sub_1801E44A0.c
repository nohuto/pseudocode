/*
 * XREFs of sub_1801E44A0 @ 0x1801E44A0
 * Callers:
 *     sub_1804E3124 @ 0x1804E3124 (sub_1804E3124.c)
 *     sub_1804E3284 @ 0x1804E3284 (sub_1804E3284.c)
 * Callees:
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 */

__int64 __fastcall sub_1801E44A0(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1800DCC50(v4);
  *a1 = a2;
  return result;
}
