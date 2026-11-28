/*
 * XREFs of sub_180518A58 @ 0x180518A58
 * Callers:
 *     sub_18016F570 @ 0x18016F570 (sub_18016F570.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_180518A58(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 156) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
