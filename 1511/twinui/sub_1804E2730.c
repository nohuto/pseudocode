/*
 * XREFs of sub_1804E2730 @ 0x1804E2730
 * Callers:
 *     sub_180173E34 @ 0x180173E34 (sub_180173E34.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E2730(__int64 a1)
{
  *(_DWORD *)(a1 + 132) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
