/*
 * XREFs of ?RemoveSettingChanged@CConnectedSearchShellService@@UEAAJUEventRegistrationToken@@@Z @ 0x180213EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectedSearchShellService::RemoveSettingChanged(
        CConnectedSearchShellService *this,
        EventRegistrationToken token)
{
  return Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
           (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_srwGeoLocationData,
           token);
}
