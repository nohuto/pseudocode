/*
 * XREFs of ?UnregisterForConnectionEvents@MiracastConnection@@UEAAJUEventRegistrationToken@@@Z @ 0x1803F9E10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall MiracastConnection::UnregisterForConnectionEvents(
        MiracastConnection *this,
        EventRegistrationToken token)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_connectionEventSource,
           token);
}
