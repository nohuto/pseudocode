/*
 * XREFs of CTcpFastThreeQuadSqrt @ 0x1C00B56CC
 * Callers:
 *     CTcpTryToIncreaseCongestionWindow @ 0x1C00B5430 (CTcpTryToIncreaseCongestionWindow.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTcpFastThreeQuadSqrt(unsigned int a1)
{
  int v1; // r9d
  unsigned int v2; // r8d
  int v3; // r11d
  int i; // r10d
  int v5; // r11d
  int j; // r10d

  v1 = 0;
  v2 = 0;
  v3 = 0;
  for ( i = 15; i >= 0; --i )
  {
    if ( a1 >= v3 + (1 << (2 * i)) + (v2 << (i + 1)) )
    {
      v3 += (1 << (2 * i)) + (v2 << (i + 1));
      v2 |= 1 << i;
    }
  }
  v5 = 0;
  for ( j = 7; j >= 0; --j )
  {
    if ( v2 >= v5 + (v1 << (j + 1)) + (1 << (2 * j)) )
    {
      v5 += (v1 << (j + 1)) + (1 << (2 * j));
      v1 |= 1 << j;
    }
  }
  return v1 * v2;
}
