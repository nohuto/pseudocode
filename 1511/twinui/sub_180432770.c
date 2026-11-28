/*
 * XREFs of sub_180432770 @ 0x180432770
 * Callers:
 *     sub_1801698F0 @ 0x1801698F0 (sub_1801698F0.c)
 *     sub_180169A10 @ 0x180169A10 (sub_180169A10.c)
 *     sub_180169A20 @ 0x180169A20 (sub_180169A20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432770(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = stru_1805EED80;
    v6[1] = xmmword_18061F770;
    v6[2] = *(_OWORD *)&dword_1805EF1E0;
    v6[3] = xmmword_1806A90C8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
