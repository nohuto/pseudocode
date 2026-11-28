/*
 * XREFs of ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18004D264
 * Callers:
 *     ?CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x18004DC90 (-CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004D148 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::GetImmersiveLauncherMonitorInformation(
        CCortanaExperienceManager *this,
        HMONITOR *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        struct tagRECT *a5,
        enum EDGEUI_TRAYSTUCKPLACE *a6,
        bool *a7)
{
  int ImmersiveLauncherMonitor; // eax
  unsigned int v12; // ebx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  ImmersiveLauncherMonitor = CCortanaExperienceManager::GetImmersiveLauncherMonitor(this, a2);
  v12 = ImmersiveLauncherMonitor;
  if ( ImmersiveLauncherMonitor < 0 )
  {
    v14 = 2228LL;
  }
  else
  {
    ImmersiveLauncherMonitor = CCortanaExperienceManager::GetMonitorInformation(this, *a2, a3, a4, a5, a6, a7);
    v12 = ImmersiveLauncherMonitor;
    if ( ImmersiveLauncherMonitor >= 0 )
      return 0LL;
    v14 = 2231LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)ImmersiveLauncherMonitor,
    v15);
  return v12;
}
