/*
 * XREFs of sub_180205A04 @ 0x180205A04
 * Callers:
 *     sub_18015C770 @ 0x18015C770 (sub_18015C770.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_180205A04(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 96));
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
