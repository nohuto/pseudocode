/*
 * XREFs of sub_180108C24 @ 0x180108C24
 * Callers:
 *     sub_180108F20 @ 0x180108F20 (sub_180108F20.c)
 *     sub_1801094C0 @ 0x1801094C0 (sub_1801094C0.c)
 *     sub_180109B68 @ 0x180109B68 (sub_180109B68.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800D28C0 @ 0x1800D28C0 (sub_1800D28C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180108EB0 @ 0x180108EB0 (sub_180108EB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180108C24(__int64 a1, int a2)
{
  int v2; // eax
  HMONITOR v5; // rbx
  int v6; // r9d
  RECT *p_rcWork; // rax
  int ScaleFactorForMonitor; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  int v11; // r14d
  float v12; // xmm0_4
  int v13; // ecx
  RTL_SRWLOCK *v15; // rbx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, tagRECT *, LONG *); // rsi
  int v17; // eax
  BOOL v18; // eax
  LONG bottom; // ecx
  float v20; // xmm0_4
  int v21; // edx
  int v22; // edx
  int nNumerator; // [rsp+20h] [rbp-60h] BYREF
  POINT pt; // [rsp+28h] [rbp-58h] BYREF
  RECT v25; // [rsp+30h] [rbp-50h] BYREF
  RECT rc; // [rsp+40h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]

  v2 = *(_DWORD *)(a1 + 320);
  if ( v2 == a2 && v2 != 1 )
    return 0LL;
  pt = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v21 = 1271;
    return sub_180047FCC(
             (int)retaddr,
             v21,
             (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v21 = 1274;
    return sub_180047FCC(
             (int)retaddr,
             v21,
             (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
             v6);
  }
  p_rcWork = &mi.rcWork;
  if ( !*(_BYTE *)(a1 + 424) )
    p_rcWork = &mi.rcMonitor;
  *(RECT *)(a1 + 512) = mi.rcWork;
  v25 = *p_rcWork;
  ScaleFactorForMonitor = GetScaleFactorForMonitor(v5, &nNumerator);
  v9 = ScaleFactorForMonitor;
  if ( ScaleFactorForMonitor < 0 )
  {
    v22 = 1282;
  }
  else
  {
    v10 = MulDiv((int)*(float *)(a1 + 156), nNumerator, 100);
    v11 = MulDiv((int)*(float *)(a1 + 160), nNumerator, 100);
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v15 = *(RTL_SRWLOCK **)(a1 + 456);
        *(_QWORD *)&rc.left = 0LL;
        *(_QWORD *)&rc.right = 0LL;
        v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, tagRECT *, LONG *))*((_QWORD *)v15->Ptr + 5);
        if ( v16 == sub_1800D28C0 )
          v17 = sub_1800D28C0(v15, &rc, (LONG *)&pt);
        else
          v17 = v16(v15, &rc, (LONG *)&pt);
        if ( v17 < 0 )
          sub_180145174(
            retaddr,
            1310LL,
            "shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
            (unsigned int)v17);
        v18 = IsRectEmpty(&rc);
        bottom = v25.bottom;
        if ( !v18 && v25.bottom > rc.top )
        {
          if ( ((pt.x - 1) & 0xFFFFFFFD) == 0 )
            bottom = rc.top;
          v25.bottom = bottom;
        }
        v20 = *(float *)(a1 + 432);
        if ( v20 > 0.0 )
        {
          bottom -= (int)v20;
          v25.bottom = bottom;
        }
        v25.top = bottom - v11;
        sub_180108EB0(a1, &v25, v10);
      }
      else if ( a2 == 2 )
      {
        return 0LL;
      }
    }
    else
    {
      sub_180108EB0(a1, &v25, v10);
      v12 = *(float *)(a1 + 432);
      v13 = v25.bottom;
      if ( v12 > 0.0 )
      {
        v13 = v25.bottom - (int)v12;
        v25.bottom = v13;
      }
      if ( *(_BYTE *)(a1 + 425) )
        v25.top = v13 - v11;
    }
    ScaleFactorForMonitor = (*(__int64 (__fastcall **)(_QWORD, RECT *))(**(_QWORD **)(a1 + 128) + 32LL))(
                              *(_QWORD *)(a1 + 128),
                              &v25);
    v9 = ScaleFactorForMonitor;
    if ( ScaleFactorForMonitor >= 0 )
      return 0LL;
    v22 = 1337;
  }
  sub_1800E45D0(
    (int)retaddr,
    v22,
    (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
    ScaleFactorForMonitor);
  return v9;
}
