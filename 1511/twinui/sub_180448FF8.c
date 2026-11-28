/*
 * XREFs of sub_180448FF8 @ 0x180448FF8
 * Callers:
 *     sub_180448354 @ 0x180448354 (sub_180448354.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

_QWORD *__fastcall sub_180448FF8(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068E270;
  sub_18043F65C((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 5, (__int64 *)(a2 + 24));
  a1[6] = *(_QWORD *)(a2 + 32);
  return a1;
}
