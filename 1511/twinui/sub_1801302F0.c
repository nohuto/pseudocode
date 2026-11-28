/*
 * XREFs of sub_1801302F0 @ 0x1801302F0
 * Callers:
 *     sub_18012FF7C @ 0x18012FF7C (sub_18012FF7C.c)
 *     sub_180130490 @ 0x180130490 (sub_180130490.c)
 *     sub_180130724 @ 0x180130724 (sub_180130724.c)
 *     sub_1801486C0 @ 0x1801486C0 (sub_1801486C0.c)
 * Callees:
 *     sub_18012E590 @ 0x18012E590 (sub_18012E590.c)
 */

__int64 __fastcall sub_1801302F0(volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18012E590(v1);
  }
  return result;
}
