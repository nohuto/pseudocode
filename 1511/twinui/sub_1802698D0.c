/*
 * XREFs of sub_1802698D0 @ 0x1802698D0
 * Callers:
 *     sub_18015EE30 @ 0x18015EE30 (sub_18015EE30.c)
 *     sub_18015EE40 @ 0x18015EE40 (sub_18015EE40.c)
 *     sub_18015EEF0 @ 0x18015EEF0 (sub_18015EEF0.c)
 *     sub_18015EF00 @ 0x18015EF00 (sub_18015EF00.c)
 *     sub_18015EF10 @ 0x18015EF10 (sub_18015EF10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802698D0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[2] = xmmword_1806A8100;
    v6[3] = xmmword_1806A7608;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
