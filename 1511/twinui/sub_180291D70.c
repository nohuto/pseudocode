/*
 * XREFs of sub_180291D70 @ 0x180291D70
 * Callers:
 *     sub_180161560 @ 0x180161560 (sub_180161560.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180291D70(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806AFAC0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = *(_OWORD *)&dword_18060B130;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
