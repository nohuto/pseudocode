/*
 * XREFs of sub_180432C90 @ 0x180432C90
 * Callers:
 *     sub_180169B00 @ 0x180169B00 (sub_180169B00.c)
 *     sub_180169B10 @ 0x180169B10 (sub_180169B10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432C90(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[1] = xmmword_18061F330;
    v6[2] = *(_OWORD *)&dword_1805EF1E0;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
