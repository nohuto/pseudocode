/*
 * XREFs of sub_1801F97BC @ 0x1801F97BC
 * Callers:
 *     sub_1801F9650 @ 0x1801F9650 (sub_1801F9650.c)
 *     sub_1801F9708 @ 0x1801F9708 (sub_1801F9708.c)
 *     sub_18022622C @ 0x18022622C (sub_18022622C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 */

_QWORD *__fastcall sub_1801F97BC(_QWORD *a1)
{
  sub_180112954((__int64)(a1 + 2));
  sub_1800968B0(a1 + 6);
  a1[9] = 0LL;
  *a1 = off_18065DBA8;
  a1[1] = off_18065EF08;
  a1[2] = off_18065E568;
  a1[6] = off_180683EA8;
  return a1;
}
