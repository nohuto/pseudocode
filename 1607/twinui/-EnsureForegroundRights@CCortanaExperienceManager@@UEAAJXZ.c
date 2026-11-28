/*
 * XREFs of ?EnsureForegroundRights@CCortanaExperienceManager@@UEAAJXZ @ 0x18004DC20
 * Callers:
 *     ?_EnsureForegroundRightsForAmbientModeIfNeeded@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F5198 (-_EnsureForegroundRightsForAmbientModeIfNeeded@CCortanaExperienceManager@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ @ 0x18035BC28 (-AllowForegroundRights@CCortanaExperienceManager@@QEAAJXZ.c)
 */

__int64 __fastcall CCortanaExperienceManager::EnsureForegroundRights(ExperienceManagerUtils **this)
{
  int v2; // eax
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v3; // rdx
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  HWND v8; // rax
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CCortanaExperienceManager::AllowForegroundRights((CCortanaExperienceManager *)this);
  v4 = v2;
  if ( v2 < 0 )
  {
    v5 = (unsigned int)v2;
    v6 = 1023LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v5,
      v9);
    return v4;
  }
  v8 = ExperienceManagerUtils::WindowFromViewWrapper(this[60], v3);
  if ( !SetForegroundWindow(v8) )
  {
    v4 = -2147024891;
    v6 = 1024LL;
    v5 = 2147942405LL;
    goto LABEL_3;
  }
  return 0LL;
}
