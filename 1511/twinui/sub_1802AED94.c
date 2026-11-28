/*
 * XREFs of sub_1802AED94 @ 0x1802AED94
 * Callers:
 *     sub_180162220 @ 0x180162220 (sub_180162220.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_1802AED94(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 176));
  sub_180008184((__int64 *)(a1 + 168));
  sub_1800CA7D0((__int64 *)(a1 + 160));
  sub_1800CA7D0((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_1800CE624((__int64 *)(a1 + 128));
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
