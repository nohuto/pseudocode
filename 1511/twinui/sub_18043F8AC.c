/*
 * XREFs of sub_18043F8AC @ 0x18043F8AC
 * Callers:
 *     sub_18043E16C @ 0x18043E16C (sub_18043E16C.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18043F318 @ 0x18043F318 (sub_18043F318.c)
 */

_QWORD *__fastcall sub_18043F8AC(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068D488;
  sub_18043F318((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 6, (__int64 *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}
