/*
 * XREFs of sub_1802699F0 @ 0x1802699F0
 * Callers:
 *     sub_18015EEA0 @ 0x18015EEA0 (sub_18015EEA0.c)
 *     sub_18015EF70 @ 0x18015EF70 (sub_18015EF70.c)
 *     sub_18015EF80 @ 0x18015EF80 (sub_18015EF80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802699F0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806AAA00;
    v6[1] = xmmword_1806B0A38;
    v6[2] = xmmword_1806AFCA0;
    v6[3] = *(_OWORD *)&dword_1805EF1E0;
    v6[4] = xmmword_1806AFCB0;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
