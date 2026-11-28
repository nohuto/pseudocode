/*
 * XREFs of sub_1805CE84C @ 0x1805CE84C
 * Callers:
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 *     sub_1805D2AF4 @ 0x1805D2AF4 (sub_1805D2AF4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_1805CE84C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180625368, a2);
}
