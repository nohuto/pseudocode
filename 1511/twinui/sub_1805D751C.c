/*
 * XREFs of sub_1805D751C @ 0x1805D751C
 * Callers:
 *     sub_1805D722C @ 0x1805D722C (sub_1805D722C.c)
 *     sub_1805D75E8 @ 0x1805D75E8 (sub_1805D75E8.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180550680 @ 0x180550680 (sub_180550680.c)
 */

__int64 __fastcall sub_1805D751C(unsigned int nNumber, HWND hwnd, int a3)
{
  unsigned int v4; // ebx
  __int64 v6; // r8
  unsigned int v8; // [rsp+30h] [rbp+8h] BYREF
  int nNumerator; // [rsp+48h] [rbp+20h] BYREF

  v8 = nNumber;
  v4 = nNumber;
  if ( MonitorFromWindow(hwnd, 2u) || sub_1800B1F90() >= 0 )
  {
    if ( a3 == 1 )
    {
      sub_180550680(0LL, (int *)&v8, v6);
      v4 = v8;
    }
    nNumerator = 100;
    if ( (int)SHCORE_244(hwnd, &nNumerator) >= 0 )
      return (unsigned int)MulDiv(v4, nNumerator, 100);
  }
  return v4;
}
