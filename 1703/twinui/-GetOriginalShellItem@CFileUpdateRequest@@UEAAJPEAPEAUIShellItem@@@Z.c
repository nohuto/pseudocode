/*
 * XREFs of ?GetOriginalShellItem@CFileUpdateRequest@@UEAAJPEAPEAUIShellItem@@@Z @ 0x1803991A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CFileUpdateRequest::GetOriginalShellItem(CFileUpdateRequest *this, IShellItem **ppItem)
{
  Windows::Storage::Provider::FileUpdateStatus *p_status; // rbx

  p_status = &this->_status;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_status);
  *ppItem = *(IShellItem **)p_status;
  return 0LL;
}
