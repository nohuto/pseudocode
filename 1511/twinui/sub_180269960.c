/*
 * XREFs of sub_180269960 @ 0x180269960
 * Callers:
 *     sub_18015EE70 @ 0x18015EE70 (sub_18015EE70.c)
 *     sub_18015EE80 @ 0x18015EE80 (sub_18015EE80.c)
 *     sub_18015EE90 @ 0x18015EE90 (sub_18015EE90.c)
 *     sub_18015EF50 @ 0x18015EF50 (sub_18015EF50.c)
 *     sub_18015EF60 @ 0x18015EF60 (sub_18015EF60.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180269960(__int64 a1, _DWORD *a2, _QWORD *a3)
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
    v6[3] = xmmword_1806A87A8;
    *a2 = 4;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
