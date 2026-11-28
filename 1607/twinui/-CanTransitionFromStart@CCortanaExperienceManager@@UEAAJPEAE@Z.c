/*
 * XREFs of ?CanTransitionFromStart@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x18004DC90
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x18004D264 (-GetImmersiveLauncherMonitorInformation@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@PEAUt.c)
 *     ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800F5B28 (-GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18018B39C (-ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::CanTransitionFromStart(
        CCortanaExperienceManager *this,
        unsigned __int8 *a2)
{
  int ImmersiveLauncherMonitorInformation; // eax
  HMONITOR v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // esi
  HMONITOR v10; // r8
  int v11; // eax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-60h]
  float v15[2]; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v16; // [rsp+48h] [rbp-38h] BYREF
  struct tagRECT v17; // [rsp+58h] [rbp-28h] BYREF
  struct tagRECT v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  bool v20; // [rsp+B8h] [rbp+38h] BYREF
  char v21; // [rsp+C0h] [rbp+40h] BYREF
  HMONITOR v22; // [rsp+C8h] [rbp+48h] BYREF

  *a2 = 1;
  ImmersiveLauncherMonitorInformation = CCortanaExperienceManager::GetImmersiveLauncherMonitorInformation(
                                          this,
                                          &v22,
                                          &v16,
                                          &v18,
                                          &v17,
                                          (enum EDGEUI_TRAYSTUCKPLACE *)&v21,
                                          &v20);
  v6 = ImmersiveLauncherMonitorInformation;
  if ( ImmersiveLauncherMonitorInformation < 0 )
  {
    v13 = 711LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)ImmersiveLauncherMonitorInformation,
      v14);
    return v6;
  }
  v7 = 320LL;
  if ( v16.right - v16.left >= 1196 )
    v7 = 344LL;
  v8 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v7, (int)v22, v5);
  v9 = v8 + v17.right - v17.left;
  ImmersiveLauncherMonitorInformation = CCortanaExperienceManager::GetStartSize(
                                          this,
                                          (struct Windows::Foundation::Size *)v15);
  v6 = ImmersiveLauncherMonitorInformation;
  if ( ImmersiveLauncherMonitorInformation < 0 )
  {
    v13 = 715LL;
    goto LABEL_11;
  }
  v11 = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)0x1E0, (int)v22, v10);
  if ( (float)v11 > v15[1] || (float)v9 > v15[0] )
    *a2 = 0;
  return 0LL;
}
