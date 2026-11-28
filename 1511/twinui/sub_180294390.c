/*
 * XREFs of sub_180294390 @ 0x180294390
 * Callers:
 *     sub_1801616A0 @ 0x1801616A0 (sub_1801616A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180294390(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806AF990;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_18060B120;
    v6[3] = *(_OWORD *)&dword_18060B130;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
