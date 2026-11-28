/*
 * XREFs of sub_180405F4C @ 0x180405F4C
 * Callers:
 *     sub_1804195A0 @ 0x1804195A0 (sub_1804195A0.c)
 *     sub_18041C420 @ 0x18041C420 (sub_18041C420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_180405F4C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180623038, a2);
}
