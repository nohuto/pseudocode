/*
 * XREFs of ?AddImageDownloaded@CConnectedSearchShellService@@UEAAJPEAUIImageDownloadedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18020E1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConnectedSearchShellService::AddImageDownloaded(
        CConnectedSearchShellService *this,
        Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *> *pHandler,
        EventRegistrationToken *pToken)
{
  if ( pHandler )
    return Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
             (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_geolocationMaxAge,
             pHandler,
             pHandler->Invoke,
             pToken);
  else
    return -2147024809;
}
