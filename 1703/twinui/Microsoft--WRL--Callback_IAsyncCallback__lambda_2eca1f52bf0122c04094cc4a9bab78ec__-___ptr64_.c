/*
 * XREFs of Microsoft::WRL::Callback_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_ @ 0x1800CB644
 * Callers:
 *     ?SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006E0D0 (-SubscribeToServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_1__1___lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_ @ 0x1800CB678 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--InvokeHelper_IAsyncCallback__lambda_2eca1.c)
 */

Microsoft::WRL::ComPtr<IAsyncCallback> *__fastcall Microsoft::WRL::Callback_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_(
        Microsoft::WRL::ComPtr<IAsyncCallback> *result,
        CompactOverlayManager::SubscribeToServices::__l5::<lambda_2eca1f52bf0122c04094cc4a9bab78ec> *callback)
{
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> > *v3; // rax
  IAsyncCallback *ptr; // rdx
  Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> *v5; // rcx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> > resulta; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_1__1___lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_(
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
