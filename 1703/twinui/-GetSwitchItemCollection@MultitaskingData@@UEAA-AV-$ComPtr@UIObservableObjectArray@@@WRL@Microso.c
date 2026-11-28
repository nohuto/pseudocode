/*
 * XREFs of ?GetSwitchItemCollection@MultitaskingData@@UEAA?AV?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@XZ @ 0x1800F14A0
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800D4C38 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 *     ?Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@Z @ 0x1800D51E0 (-Show@CAltTabViewHost@@UEAAJPEAUIImmersiveMonitor@@W4ALT_TAB_VIEW_FLAGS@@PEAUIApplicationView@@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1A38 (-InternalAddRef@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEBAXXZ.c)
 */

Microsoft::WRL::ComPtr<IObservableObjectArray> *__fastcall MultitaskingData::GetSwitchItemCollection(
        MultitaskingData *this,
        Microsoft::WRL::ComPtr<IObservableObjectArray> *result)
{
  result->ptr_ = (IObservableObjectArray *)this->_spSwitchItemCollection;
  Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalAddRef(result);
  return result;
}
