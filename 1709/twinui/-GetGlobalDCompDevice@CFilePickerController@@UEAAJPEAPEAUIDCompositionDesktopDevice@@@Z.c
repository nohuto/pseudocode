/*
 * XREFs of ?GetGlobalDCompDevice@CFilePickerController@@UEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180379660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFilePickerController::GetGlobalDCompDevice(
        CFilePickerController *this,
        IDCompositionDesktopDevice **device)
{
  unsigned __int64 *p_cchStringDataCapacity; // rbx

  p_cchStringDataCapacity = &this->m_currentFileName._cchStringDataCapacity;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_currentFileName._cchStringDataCapacity);
  *device = (IDCompositionDesktopDevice *)*p_cchStringDataCapacity;
  return 0LL;
}
