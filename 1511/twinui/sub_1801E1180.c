/*
 * XREFs of sub_1801E1180 @ 0x1801E1180
 * Callers:
 *     sub_180409E8C @ 0x180409E8C (sub_180409E8C.c)
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 */

__int64 *__fastcall sub_1801E1180(__int64 *a1, __int64 a2)
{
  *a1 = 0LL;
  sub_1800B7950(a1, (__int64)&iid, a2, 2);
  return a1;
}
