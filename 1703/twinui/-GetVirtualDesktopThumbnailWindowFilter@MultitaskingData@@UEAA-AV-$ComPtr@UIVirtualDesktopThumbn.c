/*
 * XREFs of ?GetVirtualDesktopThumbnailWindowFilter@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@XZ @ 0x180316FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall MultitaskingData::GetVirtualDesktopThumbnailWindowFilter(
        MultitaskingData *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spVirtualDesktopThumbnailWindowFilter.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
