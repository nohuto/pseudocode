/*
 * XREFs of sub_18054E050 @ 0x18054E050
 * Callers:
 *     sub_180170130 @ 0x180170130 (sub_180170130.c)
 * Callees:
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

__int64 __fastcall sub_18054E050(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 84) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 32));
  sub_1801E80B8(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
