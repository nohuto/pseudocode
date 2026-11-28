/*
 * XREFs of sub_18026F550 @ 0x18026F550
 * Callers:
 *     sub_18015F7C0 @ 0x18015F7C0 (sub_18015F7C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18026F550(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806B0A48;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806B0C48;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
