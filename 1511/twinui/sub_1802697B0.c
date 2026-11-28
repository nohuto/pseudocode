/*
 * XREFs of sub_1802697B0 @ 0x1802697B0
 * Callers:
 *     sub_18015EDC0 @ 0x18015EDC0 (sub_18015EDC0.c)
 *     sub_18015EDD0 @ 0x18015EDD0 (sub_18015EDD0.c)
 *     sub_18015EDE0 @ 0x18015EDE0 (sub_18015EDE0.c)
 *     sub_18015EEC0 @ 0x18015EEC0 (sub_18015EEC0.c)
 *     sub_18015EED0 @ 0x18015EED0 (sub_18015EED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802697B0(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[3] = xmmword_1806A90D8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
