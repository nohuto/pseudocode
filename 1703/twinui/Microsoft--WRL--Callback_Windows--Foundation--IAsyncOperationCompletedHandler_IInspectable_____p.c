/*
 * XREFs of Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___ @ 0x18024CD48
 * Callers:
 *     StartOperationAndThen_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64__Windows::Foundation::IAsyncOperation_IInspectable_____ptr64___lambda_d66d55d7e1fd8892fd7350920b9582c2__&___ptr64_ @ 0x18024CE9C (StartOperationAndThen_Windows--Foundation--IAsyncOperationCompletedHandler_IInspectable_____ptr6.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1___lambda_f1757190680a45c8ccec704553ccc334___ @ 0x18024CD84 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--IAsyncO.c)
 */

Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> > *__fastcall Microsoft::WRL::Callback_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334___(
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> > *result,
        StartOperationAndThen::__l2::<lambda_f1757190680a45c8ccec704553ccc334> *callback)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> > *v3; // rax
  Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *> *ptr; // rdx
  Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> *v5; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>,<lambda_f1757190680a45c8ccec704553ccc334>,2,-1> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable_____ptr64___lambda_f1757190680a45c8ccec704553ccc334__2__1___lambda_f1757190680a45c8ccec704553ccc334___(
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
