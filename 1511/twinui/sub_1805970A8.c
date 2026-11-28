/*
 * XREFs of sub_1805970A8 @ 0x1805970A8
 * Callers:
 *     sub_1804D8C24 @ 0x1804D8C24 (sub_1804D8C24.c)
 *     sub_180596AD0 @ 0x180596AD0 (sub_180596AD0.c)
 *     sub_180596BB0 @ 0x180596BB0 (sub_180596BB0.c)
 *     sub_180596E14 @ 0x180596E14 (sub_180596E14.c)
 * Callees:
 *     sub_180597290 @ 0x180597290 (sub_180597290.c)
 *     sub_1805973A4 @ 0x1805973A4 (sub_1805973A4.c)
 */

__int64 __fastcall sub_1805970A8(unsigned int a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  __int64 v4; // r8

  sub_1805973A4();
  v2 = dword_180761490;
  v3 = 0;
  if ( !dword_180761490 )
  {
    v2 = 100;
    v4 = 0LL;
    do
    {
      if ( a1 >= *(_DWORD *)((char *)&unk_1806D79B0 + v4) )
        v2 = *(_DWORD *)((char *)&unk_1806D79A4 + v4);
      ++v3;
      v4 += 4LL;
    }
    while ( (unsigned __int64)v3 < 2 );
  }
  sub_180597290(1LL, a1, v2);
  return v2;
}
