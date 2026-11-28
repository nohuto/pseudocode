/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1___lambda_8cf0745262468425ce7edac2544d66d5___ @ 0x180050D20
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5___ @ 0x180050D78 (Microsoft--WRL--Callback_Windows--Foundation--IEventHandler_IInspectable_____ptr64___lambda_8cf0.c)
 * Callees:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_ @ 0x180050CA4 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IEventHandler_IInspectable_____ptr64_.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1___lambda_8cf0745262468425ce7edac2544d66d5___(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> > *result,
        CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_8cf0745262468425ce7edac2544d66d5> *arg1)
{
  CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_8cf0745262468425ce7edac2544d66d5> *v4; // rax
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> *v5; // rax
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> *v6; // rdi

  result->ptr_ = 0LL;
  v4 = (CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_8cf0745262468425ce7edac2544d66d5> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1_(
      v4,
      arg1);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
