/*
 * XREFs of sub_180269840 @ 0x180269840
 * Callers:
 *     sub_18015EDF0 @ 0x18015EDF0 (sub_18015EDF0.c)
 *     sub_18015EE00 @ 0x18015EE00 (sub_18015EE00.c)
 *     sub_18015EE10 @ 0x18015EE10 (sub_18015EE10.c)
 *     sub_18015EE20 @ 0x18015EE20 (sub_18015EE20.c)
 *     sub_18015EEE0 @ 0x18015EEE0 (sub_18015EEE0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180269840(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[3] = xmmword_1806A8228;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
