/*
 * XREFs of sub_18001A034 @ 0x18001A034
 * Callers:
 *     sub_180019C54 @ 0x180019C54 (sub_180019C54.c)
 *     sub_180019D24 @ 0x180019D24 (sub_180019D24.c)
 *     sub_18001A004 @ 0x18001A004 (sub_18001A004.c)
 *     sub_18001F8D4 @ 0x18001F8D4 (sub_18001F8D4.c)
 *     sub_180049A50 @ 0x180049A50 (sub_180049A50.c)
 * Callees:
 *     sub_1800A4DB0 @ 0x1800A4DB0 (sub_1800A4DB0.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_18010E520 @ 0x18010E520 (sub_18010E520.c)
 */

_QWORD *__fastcall sub_18001A034(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v5; // rcx
  _QWORD *v6; // rsi
  bool v7; // zf

  *a1 = &off_1805EF1B8;
  a1[3] = 0LL;
  v5 = a1 + 1;
  *v5 = 0LL;
  *((_DWORD *)v5 + 6) = 0;
  v5[4] = 0LL;
  v5[1] = a1;
  if ( a3 )
    sub_1800A4DB0(v5);
  v6 = a1 + 7;
  sub_18010E520(a1 + 7, a2 + 56);
  a1[39] = *(_QWORD *)(a2 + 312);
  *(_QWORD *)(a2 + 312) = 0LL;
  if ( a1[39] )
  {
    v6 = (_QWORD *)a1[39];
    if ( v6 )
      ++v6;
  }
  a1[6] = v6;
  a1[5] = v6 + 6;
  v7 = *(_DWORD *)(a2 + 32) == 0;
  *(_QWORD *)(a2 + 48) = a2 + 56;
  if ( !v7 )
    sub_1800A4E84(a2 + 8);
  return a1;
}
