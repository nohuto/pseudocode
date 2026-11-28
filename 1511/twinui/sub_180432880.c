/*
 * XREFs of sub_180432880 @ 0x180432880
 * Callers:
 *     sub_180169900 @ 0x180169900 (sub_180169900.c)
 *     sub_180169A80 @ 0x180169A80 (sub_180169A80.c)
 *     sub_180169A90 @ 0x180169A90 (sub_180169A90.c)
 *     sub_180169AA0 @ 0x180169AA0 (sub_180169AA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432880(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[1] = xmmword_18061F270;
    v6[2] = *(_OWORD *)&dword_1805EF1E0;
    v6[3] = xmmword_180623138;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
