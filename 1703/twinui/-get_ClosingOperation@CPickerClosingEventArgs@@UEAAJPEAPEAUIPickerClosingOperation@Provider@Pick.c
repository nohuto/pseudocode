/*
 * XREFs of ?get_ClosingOperation@CPickerClosingEventArgs@@UEAAJPEAPEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@@Z @ 0x1803970B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CPickerClosingEventArgs::get_ClosingOperation(
        CFileUpdateRequestedEventArgs *this,
        Windows::Storage::Provider::IFileUpdateRequest **ppValue)
{
  Microsoft::WRL::ComPtr<Windows::Storage::Provider::IFileUpdateRequest> *p_spRequest; // rbx

  p_spRequest = &this->_spRequest;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spRequest);
  *ppValue = p_spRequest->ptr_;
  return 0LL;
}
