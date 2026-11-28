/*
 * XREFs of ?EnsureImmersiveShell@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F5A70
 * Callers:
 *     ?ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C994 (-ReturnForegroundToLockScreenCurtainIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CC70 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z @ 0x18004D148 (-GetImmersiveLauncherMonitor@CCortanaExperienceManager@@AEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?EnsureInputHostManager@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F59EC (-EnsureInputHostManager@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z @ 0x1800F5B28 (-GetStartSize@CCortanaExperienceManager@@AEAAJPEAUSize@Foundation@Windows@@@Z.c)
 *     ?_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z @ 0x1800F5EA0 (-_GetEdgeUIManager@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAPEAUIEdgeUiManager@@@Z.c)
 *     ?EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F8098 (-EnsureRegisteredForForegroundControl@CCortanaExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::EnsureImmersiveShell(CCortanaExperienceManager *this)
{
  LPVOID *v1; // rbx
  HRESULT Instance; // eax
  unsigned __int32 v4; // ebx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (LPVOID *)((char *)this + 744);
  if ( *((_QWORD *)this + 93) )
    return 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 93);
  Instance = CoCreateInstance(
               &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               v1);
  v4 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95A,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
  return v4;
}
