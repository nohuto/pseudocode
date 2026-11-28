/*
 * XREFs of sub_180405F10 @ 0x180405F10
 * Callers:
 *     sub_180419440 @ 0x180419440 (sub_180419440.c)
 *     sub_18041C360 @ 0x18041C360 (sub_18041C360.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_180405F10(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180623058, a2);
}
