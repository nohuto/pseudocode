/*
 * XREFs of sub_180445390 @ 0x180445390
 * Callers:
 *     sub_180444214 @ 0x180444214 (sub_180444214.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_180444F28 @ 0x180444F28 (sub_180444F28.c)
 */

_QWORD *__fastcall sub_180445390(_QWORD *a1, __int64 a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_18068DD68;
  sub_180444F28((__int64)(a1 + 2), a2);
  sub_1800B7AE8(a1 + 6, (__int64 *)(a2 + 32));
  a1[7] = *(_QWORD *)(a2 + 40);
  return a1;
}
