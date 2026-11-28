/*
 * XREFs of sub_1804C9F60 @ 0x1804C9F60
 * Callers:
 *     sub_18016D8E0 @ 0x18016D8E0 (sub_18016D8E0.c)
 *     sub_18016D8F0 @ 0x18016D8F0 (sub_18016D8F0.c)
 *     sub_18016D900 @ 0x18016D900 (sub_18016D900.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C9F60(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = stru_1805EED80;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806253E0;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
