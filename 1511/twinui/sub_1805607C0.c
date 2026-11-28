/*
 * XREFs of sub_1805607C0 @ 0x1805607C0
 * Callers:
 *     sub_1802B0444 @ 0x1802B0444 (sub_1802B0444.c)
 *     sub_1802E8C6C @ 0x1802E8C6C (sub_1802E8C6C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

int __fastcall sub_1805607C0(_DWORD *a1, HMONITOR a2)
{
  int result; // eax
  LONG left; // eax
  tagMONITORINFO mi; // [rsp+20h] [rbp-38h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  result = GetMonitorInfoW(a2, &mi);
  if ( result )
  {
    left = mi.rcMonitor.left;
    a1[1] |= 0x20000000u;
    a1[24] = left;
    result = mi.rcMonitor.top;
    a1[25] = mi.rcMonitor.top;
  }
  return result;
}
