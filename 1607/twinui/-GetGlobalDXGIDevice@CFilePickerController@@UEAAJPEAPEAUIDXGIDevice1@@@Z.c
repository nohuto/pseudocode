/*
 * XREFs of ?GetGlobalDXGIDevice@CFilePickerController@@UEAAJPEAPEAUIDXGIDevice1@@@Z @ 0x1804959E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDXGIDevice(CFilePickerController *this, struct IDXGIDevice1 **a2)
{
  struct IDXGIDevice1 **v2; // rbx

  v2 = (struct IDXGIDevice1 **)((char *)this + 1120);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 140);
  *a2 = *v2;
  return 0LL;
}
