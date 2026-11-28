/*
 * XREFs of ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ITypedEventHandler@PEAVFileSavePickerUI@Provider@Pickers@Storage@Windows@@PEAUIInspectable@@@Foundation@Windows@@VFtmBase@23@@WRL@Microsoft@@UEAA@XZ @ 0x180067CE4
 * Callers:
 *     ??_GCompletionDelegate@?1???$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAPEAXI@Z @ 0x180067CA0 (--_GCompletionDelegate@-1---$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil.c)
 *     _VirtualDesktopAnimationSyncNotifications::VirtualDesktopAnimationSyncNotifications_::_1_::dtor$0 @ 0x180112C99 (_VirtualDesktopAnimationSyncNotifications--VirtualDesktopAnimationSyncNotifications_--_1_--dtor$.c)
 *     _Windows::Internal::Details::GitInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64__Windows::Internal::GitPtr_2_::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180360414 (_Windows--Internal--Details--GitInvokeHelper_Windows--Foundation--ITypedEventHandler_Windows--Ap.c)
 *     _VirtualDesktopManagerSuspensionToken::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x180447175 (_VirtualDesktopManagerSuspensionToken--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CNowPlayingSessionInfo::_CNowPlayingSessionInfo_::_1_::dtor$0 @ 0x18046161E (_CNowPlayingSessionInfo--_CNowPlayingSessionInfo_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileSavePickerUI *,IInspectable *>,Microsoft::WRL::FtmBase>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase> *this)
{
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->marshaller_);
}
