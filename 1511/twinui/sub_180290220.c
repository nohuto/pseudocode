/*
 * XREFs of sub_180290220 @ 0x180290220
 * Callers:
 *     <none>
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180290220(__int64 a1, __int64 a2)
{
  int v4; // r14d
  int v5; // r15d
  HMONITOR v6; // rbx
  int v7; // r9d
  int v8; // edx
  __int64 v10; // rdi
  int v11; // eax
  unsigned int v12; // ebx
  POINT pt; // [rsp+20h] [rbp-40h] BYREF
  LONG v14; // [rsp+28h] [rbp-38h]
  LONG v15; // [rsp+2Ch] [rbp-34h]
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+28h]

  if ( *(_QWORD *)(a2 + 24) )
  {
    v4 = (int)*(float *)(a2 + 52);
    pt = 0LL;
    v5 = (int)*(float *)(a2 + 56);
    v6 = MonitorFromPoint(0LL, 0);
    if ( v6 == (HMONITOR)-1LL )
    {
      v8 = 71;
      return sub_180047FCC(
               (int)retaddr,
               v8,
               (int)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 0x24uLL);
    if ( !GetMonitorInfoW(v6, &mi) )
    {
      v8 = 73;
      return sub_180047FCC(
               (int)retaddr,
               v8,
               (int)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp",
               v7);
    }
    v10 = *(_QWORD *)(a2 + 24);
    pt.x = (mi.rcWork.right - mi.rcWork.left - v4) / 2;
    v14 = v4 + pt.x;
    pt.y = (mi.rcWork.bottom - mi.rcWork.top - v5) / 2;
    v15 = v5 + pt.y;
    v11 = (*(__int64 (__fastcall **)(__int64, POINT *))(*(_QWORD *)v10 + 32LL))(v10, &pt);
    v12 = v11;
    if ( v11 < 0 )
    {
      sub_1800E45D0((int)retaddr, 79, (int)"shell\\twinui\\experiencemanagers\\lib\\testexperiencemanager.cpp", v11);
      return v12;
    }
    sub_1800A2394((unsigned int *)(a1 + 8), 0);
  }
  return 0LL;
}
