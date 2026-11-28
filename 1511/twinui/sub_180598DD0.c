/*
 * XREFs of sub_180598DD0 @ 0x180598DD0
 * Callers:
 *     sub_180599870 @ 0x180599870 (sub_180599870.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1805996C4 @ 0x1805996C4 (sub_1805996C4.c)
 */

signed __int32 __fastcall sub_180598DD0(HWND hWnd)
{
  signed __int32 result; // eax

  result = sub_1805996C4(hWnd);
  if ( result >= 0 )
  {
    if ( SetTimer(hWnd, 0x65uLL, 0x3E8u, 0LL) )
      return 0;
    else
      return sub_1800B1F90();
  }
  return result;
}
