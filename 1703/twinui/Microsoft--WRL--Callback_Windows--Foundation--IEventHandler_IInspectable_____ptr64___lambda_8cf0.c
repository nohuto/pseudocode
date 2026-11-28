/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5___ @ 0x180050D78
 * Callers:
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x18004806C (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1___lambda_8cf0745262468425ce7edac2544d66d5___ @ 0x180050D20 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IEventH.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 */

Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > *__fastcall Microsoft::WRL::Callback_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5___(
        Microsoft::WRL::ComPtr<Windows::Foundation::IEventHandler<IInspectable *> > *result,
        CSingleViewShellExperience::EnsureUnboostCallback::__l2::<lambda_8cf0745262468425ce7edac2544d66d5> *callback)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> > *v3; // rax
  Windows::Foundation::IEventHandler<IInspectable *> *ptr; // rdx
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> *v5; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IEventHandler<IInspectable *>,<lambda_8cf0745262468425ce7edac2544d66d5>,2,-1> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IEventHandler_IInspectable_____ptr64___lambda_8cf0745262468425ce7edac2544d66d5__2__1___lambda_8cf0745262468425ce7edac2544d66d5___(
         &resulta,
         callback);
  ptr = v3->ptr_;
  v3->ptr_ = 0LL;
  v5 = resulta.ptr_;
  result->ptr_ = ptr;
  if ( v5 )
  {
    resulta.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v5);
  }
  return result;
}
