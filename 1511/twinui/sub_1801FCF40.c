/*
 * XREFs of sub_1801FCF40 @ 0x1801FCF40
 * Callers:
 *     sub_18015B9A0 @ 0x18015B9A0 (sub_18015B9A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FCF40(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = xmmword_1806A96B0;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_18061FC60;
    v6[3] = xmmword_1806A9D88;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
