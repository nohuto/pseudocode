/*
 * XREFs of sub_1805479B4 @ 0x1805479B4
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     sub_180547974 @ 0x180547974 (sub_180547974.c)
 */

__int64 __fastcall sub_1805479B4(int a1)
{
  unsigned int v1; // r8d
  int v2; // r9d

  if ( (sub_180547974(a1) & 0x10) != 0 )
    v1 += 8;
  if ( v2 > 0 )
  {
    if ( v2 <= 7 )
    {
      v1 |= 0x10u;
    }
    else if ( v2 == 8 )
    {
      v1 |= 0x12u;
    }
  }
  return v1;
}
