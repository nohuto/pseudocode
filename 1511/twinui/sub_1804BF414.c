/*
 * XREFs of sub_1804BF414 @ 0x1804BF414
 * Callers:
 *     sub_1804C0A20 @ 0x1804C0A20 (sub_1804C0A20.c)
 *     sub_1805D1484 @ 0x1805D1484 (sub_1805D1484.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_1804BF414(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_1806D1DC0, a2);
}
