/*
 * XREFs of ??1?$ComPtr@UIWallpaperBackground@@@WRL@Microsoft@@QEAA@XZ @ 0x180275C00
 * Callers:
 *     _CStartExperienceManager::SetBackgroundImage_::_1_::dtor$3 @ 0x1801F594C (_CStartExperienceManager--SetBackgroundImage_--_1_--dtor$3.c)
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$17 @ 0x1801F71C0 (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$17.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$17 @ 0x18035EC85 (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$17.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IWallpaperBackground>::~ComPtr<IWallpaperBackground>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IWallpaperBackground>::InternalRelease(a1);
}
