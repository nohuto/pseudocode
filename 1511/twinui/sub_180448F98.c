/*
 * XREFs of sub_180448F98 @ 0x180448F98
 * Callers:
 *     sub_1804482D4 @ 0x1804482D4 (sub_1804482D4.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_180448D04 @ 0x180448D04 (sub_180448D04.c)
 */

_QWORD *__fastcall sub_180448F98(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068E248;
  sub_180448D04((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 6, (__int64 *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}
