/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x1803A9EE0
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ @ 0x180135AC0 (-Release@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ @ 0x180135AD0 (-Release@CCachedFileUpdateManager@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBDA@EAAKXZ @ 0x180135AE0 (-Release@CCachedFileUpdateManager@@WBDA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBDI@EAAKXZ @ 0x180135AF0 (-Release@CCachedFileUpdateManager@@WBDI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ @ 0x180135B00 (-Release@CCachedFileUpdateManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(CCachedFileUpdateManager *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
