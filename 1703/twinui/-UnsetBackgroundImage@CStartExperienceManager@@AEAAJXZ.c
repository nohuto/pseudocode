/*
 * XREFs of ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x180040C18
 * Callers:
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180041290 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180260A18 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStartExperienceManager::UnsetBackgroundImage(CStartExperienceManager *this)
{
  HWND__ *m_desktopHwnd; // rcx
  StartExperienceWallpaperBackground *ptr; // rcx

  m_desktopHwnd = this->m_desktopHwnd;
  if ( m_desktopHwnd )
    DestroyWindow(m_desktopHwnd);
  ptr = this->m_wallpaperSurface.ptr_;
  if ( ptr )
  {
    this->m_wallpaperSurface.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
