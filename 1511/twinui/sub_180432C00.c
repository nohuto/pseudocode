/*
 * XREFs of sub_180432C00 @ 0x180432C00
 * Callers:
 *     sub_1801699A0 @ 0x1801699A0 (sub_1801699A0.c)
 *     sub_180169AB0 @ 0x180169AB0 (sub_180169AB0.c)
 *     sub_180169AC0 @ 0x180169AC0 (sub_180169AC0.c)
 *     sub_180169AD0 @ 0x180169AD0 (sub_180169AD0.c)
 *     sub_180169AE0 @ 0x180169AE0 (sub_180169AE0.c)
 *     sub_180169AF0 @ 0x180169AF0 (sub_180169AF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432C00(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[2] = xmmword_1806A8F48;
    v6[3] = xmmword_1806A8E80;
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
