/*
 * XREFs of ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800BC018
 * Callers:
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register @ 0x1800BB3B0 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0 @ 0x1800BB470 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register_0.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register @ 0x1800BB590 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_0 @ 0x1800BB650 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register_0.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800CF050 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800D175C (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ?SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D5560 (-SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1802F4DB0 (-SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x1802F6BC0 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_1 @ 0x180310EF0 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register_1.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180310FB0 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BBFD8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IObservableObjectArray> *__fastcall Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
        Microsoft::WRL::ComPtr<IObservableObjectArray> *this,
        IAppLayoutItem *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IAppLayoutItem *)this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = (IObservableObjectArray *)other;
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObservableObjectArray> *)&v5);
  }
  return this;
}
