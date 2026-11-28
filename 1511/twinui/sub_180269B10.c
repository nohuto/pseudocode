/*
 * XREFs of sub_180269B10 @ 0x180269B10
 * Callers:
 *     sub_18015EE50 @ 0x18015EE50 (sub_18015EE50.c)
 *     sub_18015EE60 @ 0x18015EE60 (sub_18015EE60.c)
 *     sub_18015EF20 @ 0x18015EF20 (sub_18015EF20.c)
 *     sub_18015EF30 @ 0x18015EF30 (sub_18015EF30.c)
 *     sub_18015EF40 @ 0x18015EF40 (sub_18015EF40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180269B10(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[3] = xmmword_1806A8398;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
