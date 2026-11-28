/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x18008B22C
 * Callers:
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_98867f1afc78c8daf0784baefbc092ee__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_IInspectable_____ptr64___ @ 0x1800161A4 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_98867f1afc78c8daf0784baefbc092ee__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180017EE8 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_7d427c585cce24305dd1d8e89acbe660__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_244dbfcaa012657baec2d7fdc65cd0d6__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager_____ptr64_int___ @ 0x1800BD860 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_244dbfcaa012657baec2d7fdc65cd0d6__Windo.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_37b7024c1f416a3e1a7756bb4796c9e0__ISettingChangedEventHandler_ @ 0x1802081C4 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_37b7024c1f416a3e1a7756bb4796c9e0__ISet.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_c8cf4e97958f364ee310ec5567eb5168__IImageDownloadedEventHandler_ @ 0x1802082F0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_c8cf4e97958f364ee310ec5567eb5168__IIma.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_657ffc2c6726cd18a0f0eff0eb74d4bd__Windows::Foundation::Collections::VectorChangedEventHandler_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64___ @ 0x180233520 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_657ffc2c6726cd18a0f0eff0eb74d4bd__Wind.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_6a74ee887043e8d8efe909c45fdb709f__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::JumpViewExperienceManager_____ptr64_Windows::Internal::Shell::Experience::JumpViewExperienceEventArgs_____ptr64___ @ 0x180265784 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_6a74ee887043e8d8efe909c45fdb709f__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___ @ 0x1802FEAFC (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windo.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x180393CDC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_64a065ba34d2572d13c900a3a362dc29__Wind.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMiracastConnectionEventHandlerAdapter_ @ 0x1803F6F78 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_d54bb12b5bf7d630760f4d9f03d0fbd2__IMir.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18042A8BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *this,
        Microsoft::WRL::Details::EventTargetArray *other)
{
  Microsoft::WRL::Details::EventTargetArray *v2; // r10
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  v2 = other;
  if ( this->ptr_ != other )
  {
    if ( other )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITemporaryAppVisual,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)other);
    ptr = this->ptr_;
    this->ptr_ = v2;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
  return this;
}
