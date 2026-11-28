/*
 * XREFs of ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@PEAVEventTargetArray@Details@12@@Z @ 0x1801EDF6C
 * Callers:
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IImageDownloadedEventHandler_ @ 0x1801EA9D8 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_00c04e79eb6a8cd38659f74fc477f6c9__IIma.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_34754df95d3bc0ae4e5d93f1db6a26e3__ISettingChangedEventHandler_ @ 0x1801EAB08 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_34754df95d3bc0ae4e5d93f1db6a26e3__ISet.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_c5c076ea516ffd82e1feccce46be5833__Windows::Foundation::Collections::VectorChangedEventHandler_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64___ @ 0x1802164DC (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_c5c076ea516ffd82e1feccce46be5833__Wind.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windows::Foundation::IEventHandler_IInspectable_____ptr64___ @ 0x180293FC0 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_e6bbda2c5694284ee8406e568506cc02__Windo.c)
 *     Microsoft::WRL::InvokeTraits_2_::InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ModalExperience::IModalWindowExperienceManager_____ptr64_Windows::Internal::Shell::ModalExperience::IModalExperienceEventArgs_____ptr64___ @ 0x1802D3164 (Microsoft--WRL--InvokeTraits_2_--InvokeDelegates__lambda_f90370d3582de1536c72bfd077424668__Windo.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDevicesCharmProjectionManagerEventHandlerAdapter_ @ 0x1803C10D0 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_5548af8cfa197c880322157a4c7ca97f__IDev.c)
 *     Microsoft::WRL::InvokeTraits__2_::InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::Activation::SplashScreen_____ptr64_IInspectable_____ptr64___ @ 0x180408F48 (Microsoft--WRL--InvokeTraits__2_--InvokeDelegates__lambda_2a8d1094a64a2c9c075ae78e4937a059__Wind.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003F140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *__fastcall Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray> *this,
        Microsoft::WRL::Details::EventTargetArray *other)
{
  Microsoft::WRL::Details::EventTargetArray *ptr; // rcx

  if ( this->ptr_ != other )
  {
    if ( other )
      _InterlockedIncrement(&other->refcount_);
    ptr = this->ptr_;
    this->ptr_ = other;
    if ( ptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(ptr);
  }
  return this;
}
