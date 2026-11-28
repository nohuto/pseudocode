/*
 * XREFs of sub_180465A60 @ 0x180465A60
 * Callers:
 *     sub_18016B570 @ 0x18016B570 (sub_18016B570.c)
 *     sub_18016B580 @ 0x18016B580 (sub_18016B580.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180465A60(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = stru_1805EED80;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806AA290;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
