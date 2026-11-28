/*
 * XREFs of sub_180298A6C @ 0x180298A6C
 * Callers:
 *     ?do_put@?$money_put@DV?$ostreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@DU?$char_traits@D@std@@@2@V32@_NAEAVios_base@2@DO@Z @ 0x180298428 (-do_put@-$money_put@DV-$ostreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-AV-$ostreamb.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180298A6C(POINT a1, RECT *a2, __int64 a3)
{
  HMONITOR v5; // rbx
  int v6; // r9d
  int v7; // edx
  int DpiForMonitor; // eax
  unsigned int v10; // ebx
  _BYTE v11[8]; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v5 = MonitorFromPoint(a1, 2u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 666;
    return sub_180047FCC(
             (int)retaddr,
             v7,
             (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 669;
    return sub_180047FCC(
             (int)retaddr,
             v7,
             (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
             v6);
  }
  *a2 = mi.rcWork;
  DpiForMonitor = GetDpiForMonitor(v5, 0LL, a3, v11);
  v10 = DpiForMonitor;
  if ( DpiForMonitor >= 0 )
    return 0LL;
  sub_1800E45D0(
    (int)retaddr,
    673,
    (int)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    DpiForMonitor);
  return v10;
}
