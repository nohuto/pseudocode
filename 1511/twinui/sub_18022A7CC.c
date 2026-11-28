/*
 * XREFs of sub_18022A7CC @ 0x18022A7CC
 * Callers:
 *     sub_180174630 @ 0x180174630 (sub_180174630.c)
 *     sub_18022AA03 @ 0x18022AA03 (sub_18022AA03.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18022A7CC(__int64 a1)
{
  *(_DWORD *)(a1 + 156) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
