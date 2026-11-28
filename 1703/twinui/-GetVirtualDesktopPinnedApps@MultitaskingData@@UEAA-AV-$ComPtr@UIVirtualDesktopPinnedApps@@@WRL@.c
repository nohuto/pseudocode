/*
 * XREFs of ?GetVirtualDesktopPinnedApps@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@XZ @ 0x180316F90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall MultitaskingData::GetVirtualDesktopPinnedApps(
        CSnappedWindow *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spAppView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
