/*
 * XREFs of sub_18002C170 @ 0x18002C170
 * Callers:
 *     sub_18005FA44 @ 0x18005FA44 (sub_18005FA44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18002C170(__int64 a1, const RECT *a2, tagRECT *a3)
{
  HMONITOR v5; // rbx
  __int64 v7; // rdx
  tagMONITORINFO mi; // [rsp+20h] [rbp-48h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = MonitorFromWindow(*(HWND *)(a1 + 456), 0);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 777LL;
  }
  else
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24uLL);
    if ( GetMonitorInfoW(v5, &mi) )
    {
      IntersectRect(a3, a2, &mi.rcWork);
      return 0LL;
    }
    v7 = 779LL;
  }
  return sub_180047FCC(retaddr, v7, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp");
}
