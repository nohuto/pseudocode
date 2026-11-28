/*
 * XREFs of sub_1803EBD28 @ 0x1803EBD28
 * Callers:
 *     sub_1803EB9DC @ 0x1803EB9DC (sub_1803EB9DC.c)
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 * Callees:
 *     sub_1803EB908 @ 0x1803EB908 (sub_1803EB908.c)
 */

void __fastcall sub_1803EBD28(__int64 a1, __int64 a2, double *a3)
{
  sub_1803EB908(a1, a2, (__int64)L"topmargin", a3 + 2);
  sub_1803EB908(a1, a2, (__int64)L"bottommargin", a3 + 3);
  sub_1803EB908(a1, a2, (__int64)L"leftmargin", a3);
  sub_1803EB908(a1, a2, (__int64)L"rightmargin", a3 + 1);
}
