/*
 * XREFs of ?OnViewPropertiesChanging@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180372780
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CalculateSharePickerRect@CSharePickerExperienceManager@@AEAAJAEBH0AEAUCRect@Geometry@@@Z @ 0x1803722B8 (-CalculateSharePickerRect@CSharePickerExperienceManager@@AEAAJAEBH0AEAUCRect@Geometry@@@Z.c)
 *     ?TryToContainRectWithinMonitor@CSharePickerExperienceManager@@AEAAXAEAUCRect@Geometry@@@Z @ 0x180372DAC (-TryToContainRectWithinMonitor@CSharePickerExperienceManager@@AEAAXAEAUCRect@Geometry@@@Z.c)
 */

__int64 __fastcall CSharePickerExperienceManager::OnViewPropertiesChanging(
        CSharePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  HMONITOR v5; // rsi
  const char *v6; // r9
  __int64 v7; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+24h] [rbp-4Ch] BYREF
  RECT rc; // [rsp+28h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+38h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !*((_QWORD *)a2 + 3) )
    return 0LL;
  v4 = (int)*((float *)a2 + 14);
  *(_QWORD *)&rc.left = 0LL;
  *(_QWORD *)&rc.right = 0LL;
  v11 = v4;
  v12 = (int)*((float *)a2 + 13);
  CSharePickerExperienceManager::CalculateSharePickerRect(
    (CSharePickerExperienceManager *)((char *)this - 48),
    &v12,
    &v11,
    &rc);
  v5 = MonitorFromRect(&rc, 2u);
  if ( v5 == (HMONITOR)-1LL )
  {
    v7 = 170LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v6);
  }
  mi.cbSize = 40;
  memset_0(&mi.rcMonitor, 0, 0x24uLL);
  if ( !GetMonitorInfoW(v5, &mi) )
  {
    v7 = 172LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
             v6);
  }
  *(RECT *)((char *)this + 40) = mi.rcWork;
  CSharePickerExperienceManager::TryToContainRectWithinMonitor(
    (CSharePickerExperienceManager *)((char *)this - 48),
    (struct Geometry::CRect *)&rc);
  v9 = (*(__int64 (__fastcall **)(_QWORD, RECT *))(**((_QWORD **)a2 + 3) + 32LL))(*((_QWORD *)a2 + 3), &rc);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
  return v10;
}
