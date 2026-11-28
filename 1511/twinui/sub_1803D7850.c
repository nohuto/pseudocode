/*
 * XREFs of sub_1803D7850 @ 0x1803D7850
 * Callers:
 *     sub_1801660F0 @ 0x1801660F0 (sub_1801660F0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803D7850(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806A9528;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806C5978;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
