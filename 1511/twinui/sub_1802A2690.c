/*
 * XREFs of sub_1802A2690 @ 0x1802A2690
 * Callers:
 *     sub_1802A1F30 @ 0x1802A1F30 (sub_1802A1F30.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1802A2690(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  HMONITOR v5; // rsi
  int v6; // r9d
  int v7; // edx
  LONG v9; // edx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  POINT pt[2]; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 304);
  if ( v2 == a2 && v2 > 1 )
    return 0LL;
  pt[0] = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 675;
    return sub_180047FCC(
             (int)retaddr,
             v7,
             (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 678;
    return sub_180047FCC(
             (int)retaddr,
             v7,
             (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  *(RECT *)&pt[0].x = mi.rcWork;
  if ( a2 <= 1 )
  {
    v9 = (int)*(float *)(a1 + 336);
    pt[0].y = (int)*(float *)(a1 + 340);
    v10 = (int)*(float *)(a1 + 160);
    pt[0].x = v9;
    pt[1].y = pt[0].y + v10;
    pt[1].x = v9 + (int)*(float *)(a1 + 156);
  }
  if ( a2 == 2 )
    return 0LL;
  v11 = (*(__int64 (__fastcall **)(_QWORD, POINT *))(**(_QWORD **)(a1 + 128) + 32LL))(*(_QWORD *)(a1 + 128), pt);
  v12 = v11;
  if ( v11 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 705, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v11);
  return v12;
}
