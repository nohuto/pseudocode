/*
 * XREFs of sub_1800CB044 @ 0x1800CB044
 * Callers:
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 * Callees:
 *     sub_1800AF1CC @ 0x1800AF1CC (sub_1800AF1CC.c)
 *     sub_1800CB1C4 @ 0x1800CB1C4 (sub_1800CB1C4.c)
 *     sub_1800CB590 @ 0x1800CB590 (sub_1800CB590.c)
 */

_QWORD *__fastcall sub_1800CB044(_QWORD *a1)
{
  __int64 v2; // rax

  v2 = sub_1800CB590();
  sub_1800AF1CC((__int64)a1, *(_QWORD *)(v2 + 8), (__int64)"SubscribeToServicesActivity");
  *a1 = off_1805F2670;
  sub_1800CB1C4(a1);
  return a1;
}
