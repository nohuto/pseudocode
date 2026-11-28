/*
 * XREFs of sub_1804B6B50 @ 0x1804B6B50
 * Callers:
 *     sub_1804B6E38 @ 0x1804B6E38 (sub_1804B6E38.c)
 *     sub_1804B7144 @ 0x1804B7144 (sub_1804B7144.c)
 *     sub_1805CE2D0 @ 0x1805CE2D0 (sub_1805CE2D0.c)
 * Callees:
 *     sub_1804ABE54 @ 0x1804ABE54 (sub_1804ABE54.c)
 */

__int64 __fastcall sub_1804B6B50(volatile signed __int32 **a1, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1804ABE54(v4);
  *a1 = a2;
  return result;
}
