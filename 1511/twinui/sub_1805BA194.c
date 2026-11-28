/*
 * XREFs of sub_1805BA194 @ 0x1805BA194
 * Callers:
 *     sub_18032E1F4 @ 0x18032E1F4 (sub_18032E1F4.c)
 *     sub_18035026C @ 0x18035026C (sub_18035026C.c)
 *     sub_180379B80 @ 0x180379B80 (sub_180379B80.c)
 *     sub_18037EFBC @ 0x18037EFBC (sub_18037EFBC.c)
 *     sub_18037F390 @ 0x18037F390 (sub_18037F390.c)
 *     sub_180380150 @ 0x180380150 (sub_180380150.c)
 *     sub_1805B2A18 @ 0x1805B2A18 (sub_1805B2A18.c)
 *     sub_1805B7EB8 @ 0x1805B7EB8 (sub_1805B7EB8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1805BA194(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    sub_180008184((__int64 *)(a2 + 8));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
