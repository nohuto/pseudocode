/*
 * XREFs of sub_18048D3B4 @ 0x18048D3B4
 * Callers:
 *     sub_18016CAB0 @ 0x18016CAB0 (sub_18016CAB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_18048D3B4(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 140) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 56));
  sub_1801E80B8(a1 + 24);
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
