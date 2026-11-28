/*
 * XREFs of sub_18026F5D0 @ 0x18026F5D0
 * Callers:
 *     sub_18015F7D0 @ 0x18015F7D0 (sub_18015F7D0.c)
 *     sub_18015F7E0 @ 0x18015F7E0 (sub_18015F7E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026F5D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806B0D98;
    v6[1] = xmmword_1806B0C48;
    v6[2] = xmmword_180620EF8;
    v6[3] = *(_OWORD *)&dword_1805EF1E0;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
