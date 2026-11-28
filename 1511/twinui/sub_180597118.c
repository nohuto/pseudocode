/*
 * XREFs of sub_180597118 @ 0x180597118
 * Callers:
 *     sub_180596E14 @ 0x180596E14 (sub_180596E14.c)
 * Callees:
 *     sub_180596FCC @ 0x180596FCC (sub_180596FCC.c)
 *     sub_180597290 @ 0x180597290 (sub_180597290.c)
 *     sub_1805973A4 @ 0x1805973A4 (sub_1805973A4.c)
 */

__int64 __fastcall sub_180597118(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax

  sub_1805973A4();
  v2 = dword_180761490;
  if ( !dword_180761490 )
    v2 = sub_180596FCC(a1, a2);
  v3 = sub_180596FCC(a1, a2);
  sub_180597290(0LL, v3, v2);
  return v2;
}
