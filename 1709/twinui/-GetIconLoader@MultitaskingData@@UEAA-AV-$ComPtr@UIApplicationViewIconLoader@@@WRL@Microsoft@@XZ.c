/*
 * XREFs of ?GetIconLoader@MultitaskingData@@UEAA?AV?$ComPtr@UIApplicationViewIconLoader@@@WRL@Microsoft@@XZ @ 0x1800BBB40
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800DBC58 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IAppLayoutItem> *__fastcall MultitaskingData::GetIconLoader(
        MultitaskingData *this,
        Microsoft::WRL::ComPtr<IAppLayoutItem> *result)
{
  result->ptr_ = (IAppLayoutItem *)this->_spIconLoader.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(result);
  return result;
}
