/*
 * XREFs of sub_180405ED4 @ 0x180405ED4
 * Callers:
 *     sub_180419370 @ 0x180419370 (sub_180419370.c)
 *     sub_18041C2D0 @ 0x18041C2D0 (sub_18041C2D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_180405ED4(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180623018, a2);
}
