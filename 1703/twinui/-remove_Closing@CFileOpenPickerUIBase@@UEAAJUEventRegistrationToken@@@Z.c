/*
 * XREFs of ?remove_Closing@CFileOpenPickerUIBase@@UEAAJUEventRegistrationToken@@@Z @ 0x180393380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIBase::remove_Closing(CFileOpenPickerUIBase *this, EventRegistrationToken token)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_evtClosingRequested,
           token);
}
