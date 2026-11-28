/*
 * XREFs of Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5_____lambda_5dd62f6e8324cfa711462c7c76a80ce5__&___ptr64_ @ 0x18003D1AC
 * Callers:
 *     MakeSessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___ @ 0x18003D0B4 (MakeSessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___ @ 0x18003D108 (SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___--SessionIdleCallback__lambda_5dd.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003D380 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::WRL::ComPtr<SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > > *__fastcall Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5_____lambda_5dd62f6e8324cfa711462c7c76a80ce5______ptr64_(
        Microsoft::WRL::ComPtr<SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > > *result,
        DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> *arg1)
{
  DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> *v4; // rbx
  SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *v5; // rax
  SessionIdleCallback<<lambda_5dd62f6e8324cfa711462c7c76a80ce5> > *v6; // rbx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v8; // [rsp+20h] [rbp-18h] BYREF
  DesktopSingleViewShellExperiencePersonality *this; // [rsp+28h] [rbp-10h]

  result->ptr_ = 0LL;
  v4 = (DesktopSingleViewShellExperiencePersonality::RegisterSessionIdleDetector::__l2::<lambda_5dd62f6e8324cfa711462c7c76a80ce5> *)operator new(0x20uLL, &std::nothrow);
  if ( v4 )
  {
    v8.ptr_ = (IAppLayoutItem *)arg1->weakRef.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
    this = arg1->__this;
    SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___::SessionIdleCallback__lambda_5dd62f6e8324cfa711462c7c76a80ce5___(
      v4,
      (__int64)&v8);
    v6 = v5;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutAnimationData,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v6;
  }
  return result;
}
