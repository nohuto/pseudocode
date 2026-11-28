/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x1804959A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        struct IDCompositionDesktopDevice **a2)
{
  struct IDCompositionDesktopDevice **v2; // rbx

  v2 = (struct IDCompositionDesktopDevice **)((char *)this + 1112);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 139);
  *a2 = *v2;
  return 0LL;
}
