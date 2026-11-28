/*
 * XREFs of sub_180417AC0 @ 0x180417AC0
 * Callers:
 *     sub_180167FB0 @ 0x180167FB0 (sub_180167FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180417AC0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806C9418;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806C93D8;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
