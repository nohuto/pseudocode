/*
 * XREFs of ?BringToFocus@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x18027ED50
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::BringToFocus(
        DesktopSingleViewShellExperiencePersonality *this)
{
  HWND v1; // rax

  v1 = ExperienceManagerUtils::WindowFromViewWrapper(this->m_experience->_viewWrapper.ptr_);
  SetFocus(v1);
  return 0LL;
}
