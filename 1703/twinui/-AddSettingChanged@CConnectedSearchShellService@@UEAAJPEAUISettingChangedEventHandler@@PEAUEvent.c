/*
 * XREFs of ?AddSettingChanged@CConnectedSearchShellService@@UEAAJPEAUISettingChangedEventHandler@@PEAUEventRegistrationToken@@@Z @ 0x18020E240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x1802080E0 (--$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Win.c)
 *     ?AddInternal@?$EventSource@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@AEAAJPEAU?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAVTargetFileRequestedEventArgs@2345@@Foundation@Windows@@PEAXPEAUEventRegistrationToken@@@Z @ 0x1803901F4 (-AddInternal@-$EventSource@U-$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@W.c)
 */

__int64 __fastcall CConnectedSearchShellService::AddSettingChanged(
        CConnectedSearchShellService *this,
        ISettingChangedEventHandler *pHandler,
        EventRegistrationToken *pToken)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<ITaskService> v8; // [rsp+38h] [rbp+10h] BYREF

  if ( pHandler )
  {
    v8.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    v6 = Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
           pHandler,
           (ISettingChangedEventHandler **)&v8);
    if ( v6 >= 0 )
    {
      if ( v8.ptr_ )
        v6 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,Windows::Storage::Pickers::Provider::TargetFileRequestedEventArgs *>,Microsoft::WRL::InvokeModeOptions<-2>>::AddInternal(
               (Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *)&this->_srwGeoLocationData,
               (Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *> *)v8.ptr_,
               pHandler->Invoke,
               pToken);
      else
        v6 = -2147024809;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
