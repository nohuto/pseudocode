/*
 * XREFs of sub_1802C1AF0 @ 0x1802C1AF0
 * Callers:
 *     sub_180162620 @ 0x180162620 (sub_180162620.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C1AF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = *(_OWORD *)&xmmword_18061D4D0;
    v6[1] = xmmword_1806B45E0;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
