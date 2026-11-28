/*
 * XREFs of sub_180034E5C @ 0x180034E5C
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_180034EC4 @ 0x180034EC4 (sub_180034EC4.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

__int64 __fastcall sub_180034E5C(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  int v9; // ebp

  v9 = a1;
  sub_1800905C0(a1);
  return sub_180034EC4(v9, a2, a3, a4, a5, a6);
}
