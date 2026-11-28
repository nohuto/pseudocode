/*
 * XREFs of sub_1804FDD20 @ 0x1804FDD20
 * Callers:
 *     sub_180500D50 @ 0x180500D50 (sub_180500D50.c)
 *     sub_180501550 @ 0x180501550 (sub_180501550.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_1804FDD20(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_180625C38, a2);
}
