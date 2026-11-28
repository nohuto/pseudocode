/*
 * XREFs of sub_18029D9C0 @ 0x18029D9C0
 * Callers:
 *     sub_180161B60 @ 0x180161B60 (sub_180161B60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18029D9C0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[1] = xmmword_18060B120;
    v6[2] = *(_OWORD *)&dword_1805EF1E0;
    v6[3] = xmmword_1806AF560;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
