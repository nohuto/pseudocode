/*
 * XREFs of ??1?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAA@XZ @ 0x180347B34
 * Callers:
 *     _CDevicePickerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$6 @ 0x180244776 (_CDevicePickerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$6.c)
 *     _CMiracastControllerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$4 @ 0x180257BF0 (_CMiracastControllerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$4.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64____::_1_::dtor$0 @ 0x18029407A (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Wind.c)
 *     _Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64____::_1_::dtor$0 @ 0x1802D3230 (_Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Wind.c)
 *     _CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs_::_CPickerBasketBase_Windows::Storage::Pickers::Provider::IFileOpenPickerUI_Windows::Foundation::ITypedEventHandler_Windows::Storage::Pickers::Provider::FileOpenPickerUI_____ptr64_Windows::Storage::Pickers::Provider::FileRemovedEventArgs_____ptr64__CFileRemovedEventArgs__::_1_::dtor$2 @ 0x180347B13 (_CPickerBasketBase_Windows--Storage--Pickers--Provider--IFileOpenPickerUI_Windows--_ea_180347B13.c)
 *     _CFileOpenPickerUIBase::_CFileOpenPickerUIBase_::_1_::dtor$1 @ 0x1803482A8 (_CFileOpenPickerUIBase--_CFileOpenPickerUIBase_--_1_--dtor$1.c)
 *     _CFileOpenPickerUIInternal::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x1803488EC (_CFileOpenPickerUIInternal--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     _CFileOpenPickerUIInternal::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x1803488FF (_CFileOpenPickerUIInternal--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     _Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64____::_1_::dtor$0 @ 0x180409094 (_Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Win.c)
 *     _CSplashScreenEvents::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x180409550 (_CSplashScreenEvents--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

void __fastcall Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::~GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>(
        Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2> > *this)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rax

  ptr = this->targets_.ptr_;
  if ( this->targets_.ptr_ )
  {
    this->targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
}
