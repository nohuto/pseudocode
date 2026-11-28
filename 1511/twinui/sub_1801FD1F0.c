/*
 * XREFs of sub_1801FD1F0 @ 0x1801FD1F0
 * Callers:
 *     sub_18015BA50 @ 0x18015BA50 (sub_18015BA50.c)
 *     sub_18015BA60 @ 0x18015BA60 (sub_18015BA60.c)
 *     sub_18015BA70 @ 0x18015BA70 (sub_18015BA70.c)
 *     sub_18015BAE0 @ 0x18015BAE0 (sub_18015BAE0.c)
 *     sub_18015BAF0 @ 0x18015BAF0 (sub_18015BAF0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD1F0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[2] = xmmword_1806A7628;
    v6[3] = xmmword_1806A77B0;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
