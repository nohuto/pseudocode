/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1___lambda_f1757190680a45c8ccec704553ccc334___ @ 0x18024CD84
 * Callers:
 *     Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___ @ 0x18024CD48 (Microsoft--WRL--Callback_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____p.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_ @ 0x18024D420 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncOperationCompletedHandler_IInsp.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1___lambda_f1757190680a45c8ccec704553ccc334___(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> > *result,
        StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *arg1)
{
  StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *v3; // rax
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> *v4; // rax
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> *v5; // rdi

  result->ptr_ = 0LL;
  v3 = (StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *)operator new(0x28uLL, &std::nothrow);
  if ( v3 )
  {
    Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1_(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
