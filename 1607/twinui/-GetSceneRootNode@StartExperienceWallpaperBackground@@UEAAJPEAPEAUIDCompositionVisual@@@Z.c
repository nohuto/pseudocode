/*
 * XREFs of ?GetSceneRootNode@StartExperienceWallpaperBackground@@UEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18003E7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::GetSceneRootNode(
        StartExperienceWallpaperBackground *this,
        struct IDCompositionVisual **a2)
{
  struct IDCompositionVisual **v2; // rbx

  v2 = (struct IDCompositionVisual **)((char *)this + 40);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 5);
  *a2 = *v2;
  return 0LL;
}
