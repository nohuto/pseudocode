/*
 * XREFs of sub_180454DFC @ 0x180454DFC
 * Callers:
 *     sub_180455860 @ 0x180455860 (sub_180455860.c)
 *     sub_180455DD8 @ 0x180455DD8 (sub_180455DD8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180550680 @ 0x180550680 (sub_180550680.c)
 */

__int64 __fastcall sub_180454DFC(__int64 a1, HWND a2)
{
  HMONITOR v3; // rax
  __int64 result; // rax
  LONG v5; // [rsp+20h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  v3 = MonitorFromWindow(a2, 1u);
  GetMonitorInfoW(v3, &mi);
  v5 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  sub_180550680(a2, &v5);
  result = 388LL;
  if ( v5 >= 768 )
    return 528LL;
  return result;
}
