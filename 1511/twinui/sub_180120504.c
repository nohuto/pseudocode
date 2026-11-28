/*
 * XREFs of sub_180120504 @ 0x180120504
 * Callers:
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 *     sub_18022A83C @ 0x18022A83C (sub_18022A83C.c)
 *     sub_18022C458 @ 0x18022C458 (sub_18022C458.c)
 * Callees:
 *     sub_180120C74 @ 0x180120C74 (sub_180120C74.c)
 */

__int64 __fastcall sub_180120504(_QWORD *a1)
{
  __int64 result; // rax

  sub_180120C74(a1, *(_QWORD *)(*a1 + 8LL));
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0LL;
  return result;
}
