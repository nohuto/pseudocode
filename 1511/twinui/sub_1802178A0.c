/*
 * XREFs of sub_1802178A0 @ 0x1802178A0
 * Callers:
 *     sub_18015D150 @ 0x18015D150 (sub_18015D150.c)
 *     sub_18015D160 @ 0x18015D160 (sub_18015D160.c)
 *     sub_18015D170 @ 0x18015D170 (sub_18015D170.c)
 *     sub_18015D180 @ 0x18015D180 (sub_18015D180.c)
 *     sub_18015D190 @ 0x18015D190 (sub_18015D190.c)
 *     sub_18015D1A0 @ 0x18015D1A0 (sub_18015D1A0.c)
 *     sub_18015D1B0 @ 0x18015D1B0 (sub_18015D1B0.c)
 *     sub_18015D1C0 @ 0x18015D1C0 (sub_18015D1C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802178A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_1805EFC60;
    v6[1] = xmmword_1805FDA38;
    v6[2] = unk_18061F260;
    v6[3] = *(_OWORD *)&dword_1805EF1E0;
    v6[4] = xmmword_1806A8F68;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
