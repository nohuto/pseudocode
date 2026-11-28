/*
 * XREFs of ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18043E948
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18043EAF0 (-CreateInstance@-$SimpleClassFactory@VTouchpadActionsGestureHandler@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E1D8 (-InternalRelease@-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x18006E1F8 (-Attach@-$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGesture.c)
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ @ 0x18006EC90 (--0TouchpadActionsGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadActionsGestureHandler,IUnknown,>(
        IUnknown **result)
{
  TouchpadActionsGestureHandler *v2; // rax
  int v3; // ebx
  TouchpadActionsGestureHandler *v4; // rax
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  TouchpadActionsGestureHandler *ptr; // rcx
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (TouchpadActionsGestureHandler *)operator new(0x38uLL, &std::nothrow);
  if ( v2 )
  {
    TouchpadActionsGestureHandler::TouchpadActionsGestureHandler(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(&object, v4);
    *result = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      ptr = object.ptr_;
      *result = object.ptr_;
      ptr->AddRef(ptr);
      v3 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v5, &GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6) )
      {
        v3 = 0;
        *result = object.ptr_;
      }
      else
      {
        if ( InlineIsEqualGUID(v6, &GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603) )
        {
          *result = &object.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>;
          v3 = 0;
        }
        else
        {
          v3 = -2147467262;
        }
        if ( v3 < 0 )
          goto LABEL_12;
      }
      (*result)->AddRef(*result);
    }
LABEL_12:
    Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease(&object);
    return (unsigned int)v3;
  }
  return (unsigned int)-2147024882;
}
