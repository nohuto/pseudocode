/*
 * XREFs of ?SnapshotCpuCyclesUsedByStartMenu@XamlLauncherState@@AEAAJPEA_K@Z @ 0x18004F4AC
 * Callers:
 *     ?StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ @ 0x18004F514 (-StartTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ.c)
 *     ?StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ @ 0x1803FEC18 (-StopTrackingCpuUsageOfCriticalProcesses@XamlLauncherState@@AEAAXXZ.c)
 * Callees:
 *     ?QueryCpuCyclesUsedByWindow@@YAJPEAUHWND__@@PEA_K@Z @ 0x18003F15C (-QueryCpuCyclesUsedByWindow@@YAJPEAUHWND__@@PEA_K@Z.c)
 *     ?GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z @ 0x1800516A0 (-GetWindowHandle@CStartExperienceManager@@UEAAJPEA_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncherState::SnapshotCpuCyclesUsedByStartMenu(XamlLauncherState *this, unsigned __int64 *a2)
{
  CStartExperienceManager *v3; // rcx
  __int64 (__fastcall *v4)(CStartExperienceManager *__hidden, unsigned __int64 *); // rax
  __int64 result; // rax
  int CpuCyclesUsedByWindow; // eax
  unsigned int v7; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HWND v10; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v10 = 0LL;
  v3 = (CStartExperienceManager *)*((_QWORD *)this + 9);
  v4 = *(__int64 (__fastcall **)(CStartExperienceManager *__hidden, unsigned __int64 *))(*(_QWORD *)v3 + 280LL);
  if ( v4 == CStartExperienceManager::GetWindowHandle )
    result = CStartExperienceManager::GetWindowHandle(v3, (unsigned __int64 *)&v10);
  else
    result = v4(v3, (unsigned __int64 *)&v10);
  if ( (int)result >= 0 )
  {
    CpuCyclesUsedByWindow = QueryCpuCyclesUsedByWindow(v10, a2);
    v7 = CpuCyclesUsedByWindow;
    if ( CpuCyclesUsedByWindow < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8F8,
        (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)CpuCyclesUsedByWindow,
        v8);
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
