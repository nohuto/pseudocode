/*
 * XREFs of sub_1801FD160 @ 0x1801FD160
 * Callers:
 *     sub_18015BA00 @ 0x18015BA00 (sub_18015BA00.c)
 *     sub_18015BA10 @ 0x18015BA10 (sub_18015BA10.c)
 *     sub_18015BA20 @ 0x18015BA20 (sub_18015BA20.c)
 *     sub_18015BA30 @ 0x18015BA30 (sub_18015BA30.c)
 *     sub_18015BA40 @ 0x18015BA40 (sub_18015BA40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FD160(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[3] = xmmword_1806A76B8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
