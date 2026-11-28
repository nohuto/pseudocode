/*
 * XREFs of sub_1804329A0 @ 0x1804329A0
 * Callers:
 *     sub_180169950 @ 0x180169950 (sub_180169950.c)
 *     sub_180169960 @ 0x180169960 (sub_180169960.c)
 *     sub_1801699F0 @ 0x1801699F0 (sub_1801699F0.c)
 *     sub_180169A00 @ 0x180169A00 (sub_180169A00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804329A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A8388;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
