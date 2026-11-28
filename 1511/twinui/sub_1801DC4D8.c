/*
 * XREFs of sub_1801DC4D8 @ 0x1801DC4D8
 * Callers:
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 *     sub_1802041C0 @ 0x1802041C0 (sub_1802041C0.c)
 * Callees:
 *     sub_1800B7058 @ 0x1800B7058 (sub_1800B7058.c)
 */

__int64 __fastcall sub_1801DC4D8(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  result = 0LL;
  if ( v2 )
    return sub_1800B7058(a1, *(_QWORD *)(a2 + 24), v2, 0LL);
  return result;
}
