/*
 * XREFs of sub_1804E9570 @ 0x1804E9570
 * Callers:
 *     sub_1804E95CC @ 0x1804E95CC (sub_1804E95CC.c)
 * Callees:
 *     sub_1804E984C @ 0x1804E984C (sub_1804E984C.c)
 */

__int64 __fastcall sub_1804E9570(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_1804E984C();
  return a1;
}
