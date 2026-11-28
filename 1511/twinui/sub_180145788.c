/*
 * XREFs of sub_180145788 @ 0x180145788
 * Callers:
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     sub_1801440EC @ 0x1801440EC (sub_1801440EC.c)
 * Callees:
 *     sub_18010EB00 @ 0x18010EB00 (sub_18010EB00.c)
 */

__int64 __fastcall sub_180145788(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18010EB00(v1);
  }
  return result;
}
