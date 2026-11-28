/*
 * XREFs of ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x1800D74D0
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800D4C38 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D6830 (--4-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::SetFrameInteractionHandler(
        CMultitaskingViewFrame *this,
        IAppLayoutItem *pHandler)
{
  IFrameInteractionEvents *ptr; // rax
  Microsoft::WRL::ComPtr<IAppLayoutItem> v6; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v7; // [rsp+28h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+48h] [rbp+10h] BYREF

  if ( pHandler )
  {
    v6.ptr_ = pHandler;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v6);
    v7.ptr_ = (IAppLayoutItem *)this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
    ptr = this->_frameEvents._spHandler.ptr_;
    v6.ptr_ = 0LL;
    v8.ptr_ = (ITaskService *)ptr;
    this->_frameEvents._spHandler.ptr_ = (IFrameInteractionEvents *)pHandler;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
      &this->_frameEvents._spFrameSource,
      (Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v7);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v6);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_frameEvents);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&this->_frameEvents._spFrameSource);
  }
  return 0LL;
}
