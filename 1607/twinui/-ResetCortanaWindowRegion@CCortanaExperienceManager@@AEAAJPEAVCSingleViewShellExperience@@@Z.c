/*
 * XREFs of ?ResetCortanaWindowRegion@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18035CDFC
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18017A1A4 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CCortanaExperienceManager::ResetCortanaWindowRegion(
        CCortanaExperienceManager *this,
        ExperienceManagerUtils **a2)
{
  HWND v2; // rbx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               a2[4],
               (struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *)a2);
  SetWindowRgn(v2, 0LL, 1);
  if ( !SetPropW(v2, L"UIA_WindowVisibilityOverridden", 0LL) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x755,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      v3);
  return 0LL;
}
