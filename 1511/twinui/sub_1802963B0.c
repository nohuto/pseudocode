/*
 * XREFs of sub_1802963B0 @ 0x1802963B0
 * Callers:
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1802963B0(const RECT *a1, _BYTE *a2)
{
  HMONITOR v4; // rdi
  int v5; // r9d
  int v6; // edx
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *a2 = 0;
  v4 = MonitorFromPoint(0LL, 1u);
  if ( v4 == (HMONITOR)-1LL )
  {
    v6 = 451;
    return sub_180047FCC(
             (int)retaddr,
             v6,
             (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v4, &mi) )
  {
    v6 = 454;
    return sub_180047FCC(
             (int)retaddr,
             v6,
             (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v5);
  }
  if ( !EqualRect(&mi.rcWork, a1 + 32) )
    *a2 = 1;
  return 0LL;
}
