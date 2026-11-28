/*
 * XREFs of ??_G?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_f1757190680a45c8ccec704553ccc334_@@$01$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18024D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIAppResizeView@@U?$InterfaceList@UITabletModeInputCallback@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18007A550 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIAppResizeView@@.c)
 */

Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,_lambda_f1757190680a45c8ccec704553ccc334_,2,-1>::`scalar deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> *this,
        char a2)
{
  DragViewEventSource *ptr; // rcx

  ptr = this->func.spThis.ptr_;
  if ( ptr )
  {
    this->func.spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IAppResizeView,Microsoft::WRL::Details::InterfaceList<ITabletModeInputCallback,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
