/*
 * XREFs of sub_1801E8880 @ 0x1801E8880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E8880(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _OWORD *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = CoTaskMemAlloc(0x50uLL);
  if ( v6 )
  {
    *v6 = stru_18061F230;
    v6[1] = *(_OWORD *)&dword_1805EF1E0;
    v6[2] = *(_OWORD *)&dword_1805EED50;
    v6[3] = stru_18060B0F0;
    v6[4] = stru_1805EF450;
    *a2 = 5;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
