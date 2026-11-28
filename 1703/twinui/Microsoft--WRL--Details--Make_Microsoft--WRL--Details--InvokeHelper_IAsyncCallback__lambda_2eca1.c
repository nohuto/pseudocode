/*
 * XREFs of Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_1__1___lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_ @ 0x1800CB678
 * Callers:
 *     Microsoft::WRL::Callback_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__&___ptr64_ @ 0x1800CB644 (Microsoft--WRL--Callback_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec__-___ptr64_.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800CB6E8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@VNil@Details@23@V5623.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> > *__fastcall Microsoft::WRL::Details::Make_Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_1__1___lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_(
        Microsoft::WRL::ComPtr<Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> > *result,
        CompactOverlayManager::SubscribeToServices::__l5::<lambda_2eca1f52bf0122c04094cc4a9bab78ec> *arg1)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *v4; // rax
  Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> *v5; // rbx

  result->ptr_ = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *)operator new(0x18uLL, &std::nothrow);
  v5 = (Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1> *)v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(v4);
    v5->CompactOverlayManager::SubscribeToServices::__l5::<lambda_2eca1f52bf0122c04094cc4a9bab78ec> = (CompactOverlayManager::SubscribeToServices::__l5::<lambda_2eca1f52bf0122c04094cc4a9bab78ec>)arg1->__this;
    v5->__vftable = (Microsoft::WRL::Details::InvokeHelper<IAsyncCallback,<lambda_2eca1f52bf0122c04094cc4a9bab78ec> &,1,-1>_vtbl *)Microsoft::WRL::Details::InvokeHelper_IAsyncCallback__lambda_2eca1f52bf0122c04094cc4a9bab78ec______ptr64_1__1_::_vftable_;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
