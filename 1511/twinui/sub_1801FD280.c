/*
 * XREFs of sub_1801FD280 @ 0x1801FD280
 * Callers:
 *     sub_18015BA80 @ 0x18015BA80 (sub_18015BA80.c)
 *     sub_18015BA90 @ 0x18015BA90 (sub_18015BA90.c)
 *     sub_18015BB00 @ 0x18015BB00 (sub_18015BB00.c)
 *     sub_18015BB10 @ 0x18015BB10 (sub_18015BB10.c)
 *     sub_18015BB20 @ 0x18015BB20 (sub_18015BB20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD280(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A7628;
    v6[3] = xmmword_1806A81A0;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
