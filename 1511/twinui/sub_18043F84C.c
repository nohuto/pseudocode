/*
 * XREFs of sub_18043F84C @ 0x18043F84C
 * Callers:
 *     sub_18043E0EC @ 0x18043E0EC (sub_18043E0EC.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18043F270 @ 0x18043F270 (sub_18043F270.c)
 */

_QWORD *__fastcall sub_18043F84C(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068D460;
  sub_18043F270((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 6, (__int64 *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}
