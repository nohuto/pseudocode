/*
 * XREFs of sub_1801EB050 @ 0x1801EB050
 * Callers:
 *     sub_18015AC10 @ 0x18015AC10 (sub_18015AC10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EB050(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_1805EED80;
    v6[1] = xmmword_1806A9118;
    v6[2] = *(_OWORD *)&dword_1805EF1E0;
    v6[3] = stru_18061F4A0;
    v6[4] = xmmword_1806A9108;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
