/*
 * XREFs of sub_180405F88 @ 0x180405F88
 * Callers:
 *     sub_180419670 @ 0x180419670 (sub_180419670.c)
 *     sub_18041C4B0 @ 0x18041C4B0 (sub_18041C4B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_180405F88(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180623078, a2);
}
