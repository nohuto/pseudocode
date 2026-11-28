/*
 * XREFs of sub_180432910 @ 0x180432910
 * Callers:
 *     sub_180169920 @ 0x180169920 (sub_180169920.c)
 *     sub_180169930 @ 0x180169930 (sub_180169930.c)
 *     sub_180169940 @ 0x180169940 (sub_180169940.c)
 *     sub_1801699B0 @ 0x1801699B0 (sub_1801699B0.c)
 *     sub_1801699C0 @ 0x1801699C0 (sub_1801699C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180432910(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806A7B68;
    v6[3] = xmmword_1806A73C8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
