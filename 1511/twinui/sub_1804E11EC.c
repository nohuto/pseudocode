/*
 * XREFs of sub_1804E11EC @ 0x1804E11EC
 * Callers:
 *     sub_180173AD0 @ 0x180173AD0 (sub_180173AD0.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E11EC(__int64 a1)
{
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
