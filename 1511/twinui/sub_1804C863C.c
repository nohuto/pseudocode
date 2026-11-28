/*
 * XREFs of sub_1804C863C @ 0x1804C863C
 * Callers:
 *     sub_1804CB1E0 @ 0x1804CB1E0 (sub_1804CB1E0.c)
 *     sub_1804CE374 @ 0x1804CE374 (sub_1804CE374.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_1804C863C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180625450, a2);
}
