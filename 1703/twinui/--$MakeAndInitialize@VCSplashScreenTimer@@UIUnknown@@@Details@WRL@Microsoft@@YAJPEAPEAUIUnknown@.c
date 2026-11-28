/*
 * XREFs of ??$MakeAndInitialize@VCSplashScreenTimer@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18044819C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180448330 (-CreateInstance@-$SimpleClassFactory@VCSplashScreenTimer@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z @ 0x18000B834 (-Attach@-$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAAXPEAVCSplashScreenTimer@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000BF10 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 *     ??0CSplashScreenTimer@@QEAA@XZ @ 0x18000C41C (--0CSplashScreenTimer@@QEAA@XZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSplashScreenTimer,IUnknown>(IUnknown **ppvObject)
{
  CSplashScreenTimer *v2; // rax
  CSplashScreenTimer *v3; // rax
  CSplashScreenTimer *ptr; // rbx
  IUnknown *v5; // r14
  const _GUID *v6; // rcx
  const _GUID *v7; // rcx
  unsigned int v8; // edi
  Microsoft::WRL::ComPtr<CSplashScreenTimer> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CSplashScreenTimer *)operator new(0x70uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  CSplashScreenTimer::CSplashScreenTimer(v2);
  Microsoft::WRL::ComPtr<CSplashScreenTimer>::Attach(&object, v3);
  ptr = object.ptr_;
  *ppvObject = 0LL;
  v5 = &ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v5;
    v5->AddRef(&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
    v8 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, &GUID_9cfc18df_0cf8_431f_b021_5368c9ad3ec7) )
    {
      *ppvObject = v5;
LABEL_7:
      v8 = 0;
      (*ppvObject)->AddRef(*ppvObject);
      goto LABEL_10;
    }
    if ( InlineIsEqualGUID(v7, &GUID_4012aa33_9a38_4a1d_99ab_e6b6d5873636) )
    {
      *ppvObject = &ptr->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>,1,0>;
      goto LABEL_7;
    }
    v8 = -2147467262;
  }
LABEL_10:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopGestureHandlerPrivate,IVirtualDesktopGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)&ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenTimer,ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  return v8;
}
