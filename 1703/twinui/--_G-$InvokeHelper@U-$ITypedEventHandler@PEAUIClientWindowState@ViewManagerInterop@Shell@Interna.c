/*
 * XREFs of ??_G?$InvokeHelper@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@V_lambda_00be1f95221eb842538ce67e0fb4e246_@@$01$0?0@Details@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180010600
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@2345@@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800104A0 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManage.c)
 * Callees:
 *     _lambda_00be1f95221eb842538ce67e0fb4e246_::__lambda_00be1f95221eb842538ce67e0fb4e246_ @ 0x180011910 (_lambda_00be1f95221eb842538ce67e0fb4e246_--__lambda_00be1f95221eb842538ce67e0fb4e246_.c)
 */

Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,<lambda_00be1f95221eb842538ce67e0fb4e246>,2,-1> *__fastcall Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_00be1f95221eb842538ce67e0fb4e246_,2,-1>::`scalar deleting destructor'(
        Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,<lambda_00be1f95221eb842538ce67e0fb4e246>,2,-1> *this,
        char a2)
{
  lambda_00be1f95221eb842538ce67e0fb4e246_::__lambda_00be1f95221eb842538ce67e0fb4e246_(&this->CSingleViewShellExperience::WaitForWindowReadyForPresentation::__l18::<lambda_00be1f95221eb842538ce67e0fb4e246>);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
