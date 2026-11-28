/*
 * XREFs of sub_180015934 @ 0x180015934
 * Callers:
 *     sub_180015504 @ 0x180015504 (sub_180015504.c)
 *     sub_1800158CC @ 0x1800158CC (sub_1800158CC.c)
 * Callees:
 *     sub_180015564 @ 0x180015564 (sub_180015564.c)
 *     sub_1800155C4 @ 0x1800155C4 (sub_1800155C4.c)
 *     sub_1800D8850 @ 0x1800D8850 (sub_1800D8850.c)
 */

char __fastcall sub_180015934(__int64 a1, char a2)
{
  __int64 v4; // rcx
  char v5; // bl

  v5 = 0;
  if ( (unsigned __int8)sub_1800D8850()
    && !*(_QWORD *)(v4 + 232)
    && !GetSystemMetrics(0x2000)
    && (a2 || !sub_1800155C4(a1, 15LL))
    && !sub_180015564(a1) )
  {
    return 1;
  }
  return v5;
}
