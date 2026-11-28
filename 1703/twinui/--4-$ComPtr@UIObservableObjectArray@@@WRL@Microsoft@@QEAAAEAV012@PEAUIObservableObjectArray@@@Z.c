/*
 * XREFs of ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800F1A6C
 * Callers:
 *     ?SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D79B0 (-SetSwitchItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800DB07C (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ?RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z @ 0x1800EDDB0 (-RuntimeClassInitialize@SwitchItemFilteredCollection@@QEAAJPEAUIObservableObjectArray@@@Z.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register @ 0x1800F35D0 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_0 @ 0x1800F36D0 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register_0.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register @ 0x1800F39B0 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register.c)
 *     _anonymous_namespace_::ObservableObjectArrayBeginEndEventRegistration::Register_0 @ 0x1800F3A70 (_anonymous_namespace_--ObservableObjectArrayBeginEndEventRegistration--Register_0.c)
 *     ?SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180321D70 (-SetVirtualDesktopItems@CMultitaskingViewFrame@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x180323B54 (-RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z.c)
 *     _anonymous_namespace_::ObservableObjectArrayEventRegistration::Register_1 @ 0x18033D4E0 (_anonymous_namespace_--ObservableObjectArrayEventRegistration--Register_1.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VObservableObjectArray@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UISwitchItemCollection@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180185CA0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VObservableObjectArray@@U-$InterfaceList@UI_ea_180185CA0.c)
 */

Microsoft::WRL::ComPtr<IObservableObjectArray> *__fastcall Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
        Microsoft::WRL::ComPtr<IObservableObjectArray> *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *other)
{
  unsigned int (__fastcall *AddRef)(IObjectArray *); // rax
  Microsoft::WRL::ComPtr<IObservableObjectArray> v6; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
    {
      AddRef = other->AddRef;
      if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(other);
      else
        AddRef(other);
    }
    v6.ptr_ = this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&v6);
  }
  return this;
}
