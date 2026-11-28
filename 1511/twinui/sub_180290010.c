/*
 * XREFs of sub_180290010 @ 0x180290010
 * Callers:
 *     sub_180160FF0 @ 0x180160FF0 (sub_180160FF0.c)
 *     sub_180161000 @ 0x180161000 (sub_180161000.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180290010(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = xmmword_18060B318;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_18060B328;
    v6[3] = *(_OWORD *)&dword_18060B150;
    v6[4] = *(_OWORD *)&dword_18060B130;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
