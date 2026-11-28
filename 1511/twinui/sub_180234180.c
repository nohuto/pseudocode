/*
 * XREFs of sub_180234180 @ 0x180234180
 * Callers:
 *     sub_1801735C5 @ 0x1801735C5 (sub_1801735C5.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_180234180(__int64 a1)
{
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1801E589C((_QWORD *)(a1 + 32));
  return sub_1801E80B8(a1);
}
