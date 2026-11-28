/*
 * XREFs of sub_1802FC908 @ 0x1802FC908
 * Callers:
 *     sub_1802FC950 @ 0x1802FC950 (sub_1802FC950.c)
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 *     sub_1802FD650 @ 0x1802FD650 (sub_1802FD650.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 */

__int64 *__fastcall sub_1802FC908(__int64 *a1)
{
  sub_180008184(a1 + 7);
  sub_180008184(a1 + 6);
  sub_180008184(a1 + 4);
  sub_1801E312C((__int64)a1);
  operator delete(a1);
  return a1;
}
