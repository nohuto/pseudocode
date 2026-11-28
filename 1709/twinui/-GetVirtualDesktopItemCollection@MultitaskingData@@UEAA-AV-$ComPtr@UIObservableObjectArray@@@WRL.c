/*
 * XREFs of ?GetVirtualDesktopItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x1802E9E30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall MultitaskingData::GetVirtualDesktopItemCollection(
        MultitaskingData *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spVirtualDesktopItemCollection.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
