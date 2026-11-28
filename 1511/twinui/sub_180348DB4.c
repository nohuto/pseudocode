/*
 * XREFs of sub_180348DB4 @ 0x180348DB4
 * Callers:
 *     sub_1803487DC @ 0x1803487DC (sub_1803487DC.c)
 * Callees:
 *     sub_18033EF98 @ 0x18033EF98 (sub_18033EF98.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_180348DB4(__int64 a1, __int64 a2)
{
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    sub_18057D958(*(_QWORD *)(a2 + 8), qword_180761C68);
    sub_18033EF98(*(_QWORD *)(*(_QWORD *)a2 + 8LL), (_DWORD *)(a2 + 16));
  }
  return 1LL;
}
