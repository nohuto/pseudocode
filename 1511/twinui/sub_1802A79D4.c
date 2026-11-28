/*
 * XREFs of sub_1802A79D4 @ 0x1802A79D4
 * Callers:
 *     sub_180172FF0 @ 0x180172FF0 (sub_180172FF0.c)
 *     sub_1802A7A93 @ 0x1802A7A93 (sub_1802A7A93.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1802A79D4(__int64 a1)
{
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
