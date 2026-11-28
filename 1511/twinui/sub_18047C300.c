/*
 * XREFs of sub_18047C300 @ 0x18047C300
 * Callers:
 *     sub_18016C1C0 @ 0x18016C1C0 (sub_18016C1C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C300(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = xmmword_180623310;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = xmmword_1806CC6D0;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
