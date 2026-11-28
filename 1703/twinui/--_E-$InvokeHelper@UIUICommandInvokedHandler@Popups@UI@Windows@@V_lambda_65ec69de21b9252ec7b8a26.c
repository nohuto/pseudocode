/*
 * XREFs of ??_E?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_65ec69de21b9252ec7b8a26eccf238d4_@@$00$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801A5EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 */

Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_a72709c8d9e32be38d2b06406d43c41a>,1,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_65ec69de21b9252ec7b8a26eccf238d4_,1,-1>::`vector deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_a72709c8d9e32be38d2b06406d43c41a>,1,-1> *this,
        char a2)
{
  CExtensionListContextMenu *ptr; // rcx

  ptr = this->spThis.ptr_;
  if ( ptr )
  {
    this->spThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->CExtensionListContextMenu::_AddPinUnpinVerb::__l22::<lambda_a72709c8d9e32be38d2b06406d43c41a>);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
