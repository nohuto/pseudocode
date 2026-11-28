/*
 * XREFs of ?PositionView@CSoftLandingExperienceManager@@AEAAJW4SoftLandingViewState@1@@Z @ 0x1803706B0
 * Callers:
 *     ?OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18036FCD0 (-OnViewPropertiesChanging@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::PositionView(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  HMONITOR v5; // rsi
  const char *v6; // r9
  __int64 v7; // rdx
  LONG v9; // edx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ebx
  POINT pt[2]; // [rsp+20h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = *(_DWORD *)(a1 + 320);
  if ( v2 == a2 && v2 > 1 )
    return 0LL;
  pt[0] = 0LL;
  v5 = MonitorFromPoint(0LL, 1u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 834LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 837LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
             v6);
  }
  *(RECT *)&pt[0].x = mi.rcWork;
  if ( a2 <= 1 )
  {
    v9 = (int)*(float *)(a1 + 360);
    pt[0].y = (int)*(float *)(a1 + 364);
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
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x360,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
