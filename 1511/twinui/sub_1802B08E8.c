/*
 * XREFs of sub_1802B08E8 @ 0x1802B08E8
 * Callers:
 *     sub_180162270 @ 0x180162270 (sub_180162270.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

char *__fastcall sub_1802B08E8(char *a1, char a2)
{
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = off_180614620;
  v4 = a1 + 16;
  *v4 = off_1806145B8;
  *((_QWORD *)a1 + 3) = off_180614598;
  *((_QWORD *)a1 + 8) = off_180614578;
  *((_QWORD *)a1 + 9) = off_180614558;
  *((_QWORD *)a1 + 10) = off_180614538;
  *((_DWORD *)a1 + 23) = -1073741823;
  sub_1801E589C(v4);
  sub_1800B27BC((volatile signed __int32 **)a1 + 1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
