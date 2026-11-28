/*
 * XREFs of sub_1802835C8 @ 0x1802835C8
 * Callers:
 *     sub_18017628E @ 0x18017628E (sub_18017628E.c)
 *     sub_180283721 @ 0x180283721 (sub_180283721.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1802835C8(__int64 a1)
{
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
