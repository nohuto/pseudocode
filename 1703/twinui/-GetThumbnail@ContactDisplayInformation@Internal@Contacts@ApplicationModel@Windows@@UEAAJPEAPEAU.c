/*
 * XREFs of ?GetThumbnail@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAPEAUIRandomAccessStreamReference@Streams@Storage@5@@Z @ 0x180235820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::GetThumbnail(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        Windows::Storage::Streams::IRandomAccessStreamReference **ppThumbnail)
{
  Microsoft::WRL::ComPtr<Windows::Storage::Streams::IRandomAccessStreamReference> *p_spThumbnail; // rbx

  p_spThumbnail = &this->_spThumbnail;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spThumbnail);
  *ppThumbnail = p_spThumbnail->ptr_;
  return 0LL;
}
