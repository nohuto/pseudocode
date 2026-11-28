/*
 * XREFs of sub_180432A20 @ 0x180432A20
 * Callers:
 *     sub_180169970 @ 0x180169970 (sub_180169970.c)
 *     sub_180169980 @ 0x180169980 (sub_180169980.c)
 *     sub_180169990 @ 0x180169990 (sub_180169990.c)
 *     sub_180169A30 @ 0x180169A30 (sub_180169A30.c)
 *     sub_180169A40 @ 0x180169A40 (sub_180169A40.c)
 *     sub_180169A50 @ 0x180169A50 (sub_180169A50.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432A20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A7910;
    v6[3] = xmmword_1806A8A70;
    v6[4] = xmmword_1806A73C8;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
