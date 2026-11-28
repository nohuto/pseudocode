/*
 * XREFs of sub_180445330 @ 0x180445330
 * Callers:
 *     sub_180444194 @ 0x180444194 (sub_180444194.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

_QWORD *__fastcall sub_180445330(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068DD90;
  sub_18043F65C((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 5, (__int64 *)(a2 + 24));
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}
