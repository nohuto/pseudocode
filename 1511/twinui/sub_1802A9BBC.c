/*
 * XREFs of sub_1802A9BBC @ 0x1802A9BBC
 * Callers:
 *     sub_1802AC9F0 @ 0x1802AC9F0 (sub_1802AC9F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802A9AA4 @ 0x1802A9AA4 (sub_1802A9AA4.c)
 */

__int64 __fastcall sub_1802A9BBC(
        __int64 *a1,
        _DWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7)
{
  sub_180008184(a1);
  return sub_1802A9AA4(a1, a2, a3, a4, a5, a6, a7);
}
