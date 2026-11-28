/*
 * XREFs of ?UnsetBackgroundImage@CStartExperienceManager@@AEAAJXZ @ 0x1800FB3CC
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x1800519BC (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 *     ?OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800FBB10 (-OnEventQueued@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ @ 0x1801A4FBC (-InternalRelease@-$ComPtr@UIWallpaperBackground@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CStartExperienceManager::UnsetBackgroundImage(CStartExperienceManager *this)
{
  HWND v2; // rcx

  v2 = (HWND)*((_QWORD *)this + 82);
  if ( v2 )
    DestroyWindow(v2);
  Microsoft::WRL::ComPtr<IWallpaperBackground>::InternalRelease((char *)this + 648);
  return 0LL;
}
