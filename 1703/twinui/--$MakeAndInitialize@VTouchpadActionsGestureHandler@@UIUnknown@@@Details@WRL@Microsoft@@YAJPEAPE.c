/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180477F2C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804780D0 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x180052610 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x180099018 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009950C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITouchpa.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x180099A40 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,IUnknown>(
        IUnknown **ppvObject)
{
  TouchpadActionsGestureHandler *v2; // rax
  TouchpadActionsGestureHandler *v3; // rax
  const _GUID *v4; // rcx
  _GUID *v5; // r9
  int CanCastTo; // ebx
  TouchpadActionsGestureHandler *ptr; // rcx
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, &std::nothrow);
  if ( !v2 )
  {
    CanCastTo = -2147024882;
    goto LABEL_9;
  }
  TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v2);
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&object, v3);
  *ppvObject = 0LL;
  if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = object.ptr_;
    *ppvObject = object.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
    goto LABEL_9;
  }
  if ( InlineIsEqualGUID(v4, &GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6) )
  {
    CanCastTo = 0;
    *ppvObject = object.ptr_;
LABEL_6:
    (*ppvObject)->AddRef(*ppvObject);
    goto LABEL_9;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                &object.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0>,
                v5,
                (void **)ppvObject,
                (bool *)v5);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
LABEL_9:
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<wil::details::DummyUnknown> *)&object);
  return (unsigned int)CanCastTo;
}
