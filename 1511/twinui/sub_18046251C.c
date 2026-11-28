/*
 * XREFs of sub_18046251C @ 0x18046251C
 * Callers:
 *     sub_180465BA0 @ 0x180465BA0 (sub_180465BA0.c)
 *     sub_1804662B0 @ 0x1804662B0 (sub_1804662B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 */

__int64 __fastcall sub_18046251C(_QWORD *a1, __int64 *a2)
{
  sub_180008184(a2);
  return sub_1800D330C(a1, (__int64)&stru_1806232D0, a2);
}
