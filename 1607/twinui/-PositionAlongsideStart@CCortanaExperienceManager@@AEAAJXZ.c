/*
 * XREFs of ?PositionAlongsideStart@CCortanaExperienceManager@@AEAAJXZ @ 0x18004E36C
 * Callers:
 *     ?ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z @ 0x18004E260 (-ShowWithStart@CCortanaExperienceManager@@UEAAJE@Z.c)
 *     ?WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ @ 0x18035D5E0 (-WorkAreaMayHaveChanged@CCortanaExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004D148 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18004DEEC (-ComputeAndSetPositioningAnchorRect@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::PositionAlongsideStart(CCortanaExperienceManager *this)
{
  int ImmersiveLauncherMonitor; // eax
  unsigned int v3; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HMONITOR v8; // [rsp+38h] [rbp+10h] BYREF

  ImmersiveLauncherMonitor = CCortanaExperienceManager::GetImmersiveLauncherMonitor(this, &v8);
  v3 = ImmersiveLauncherMonitor;
  if ( ImmersiveLauncherMonitor < 0 )
  {
    v5 = 573LL;
  }
  else
  {
    ImmersiveLauncherMonitor = CCortanaExperienceManager::ComputeAndSetPositioningAnchorRect(this, v8);
    v3 = ImmersiveLauncherMonitor;
    if ( ImmersiveLauncherMonitor >= 0 )
      return 0LL;
    v5 = 574LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)ImmersiveLauncherMonitor,
    v6);
  return v3;
}
