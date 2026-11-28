/*
 * XREFs of sub_1803CDC20 @ 0x1803CDC20
 * Callers:
 *     sub_180165D70 @ 0x180165D70 (sub_180165D70.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803CDC20(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806A96B0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806223E0;
    v6[3] = xmmword_1806A9D88;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
