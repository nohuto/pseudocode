/*
 * XREFs of sub_180524604 @ 0x180524604
 * Callers:
 *     sub_18016F980 @ 0x18016F980 (sub_18016F980.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_180524604(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 160));
  sub_1800CE624((__int64 *)(a1 + 152));
  sub_1800CE624((__int64 *)(a1 + 144));
  sub_1800CE624((__int64 *)(a1 + 136));
  sub_1800CE624((__int64 *)(a1 + 128));
  sub_1800CE624((__int64 *)(a1 + 120));
  sub_1800CE624((__int64 *)(a1 + 112));
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
