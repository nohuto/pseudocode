/*
 * XREFs of ?IsViewVisible@DesktopSingleViewShellExperiencePersonality@@UEAAJPEA_N@Z @ 0x180011C90
 * Callers:
 *     ?IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ @ 0x180010BB0 (-IsViewCloaked@CSingleViewShellExperience@@QEAA_NXZ.c)
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::IsViewVisible(
        DesktopSingleViewShellExperiencePersonality *this,
        bool *isVisible)
{
  HWND v3; // rax
  unsigned int isCloaked; // [rsp+30h] [rbp+8h] BYREF

  *isVisible = 0;
  v3 = ExperienceManagerUtils::WindowFromViewWrapper(this->m_experience->_viewWrapper.ptr_);
  if ( v3 )
  {
    isCloaked = 0;
    if ( DwmGetWindowAttribute(v3, 0xEu, &isCloaked, 4u) >= 0 )
      *isVisible = isCloaked == 0;
  }
  return 0LL;
}
