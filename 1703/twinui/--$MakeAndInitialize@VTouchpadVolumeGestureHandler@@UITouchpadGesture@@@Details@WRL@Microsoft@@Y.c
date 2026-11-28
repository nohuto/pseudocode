/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x180099454
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18009978C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewHotKeyHandler@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800526B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewHotKeyHandler@@U-$InterfaceList@UIImm.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009950C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITouchpa.c)
 *     ??0TouchpadVolumeGestureHandler@@QEAA@XZ @ 0x18009953C (--0TouchpadVolumeGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture>(
        ITouchpadGesture **ppvObject)
{
  TouchpadVolumeGestureHandler *v2; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0> *v3; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0> *v4; // rbx
  const _GUID *v5; // rcx
  _GUID *v6; // r9
  int CanCastTo; // edi

  *ppvObject = 0LL;
  v2 = (TouchpadVolumeGestureHandler *)operator new(0x48uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(v2);
  *ppvObject = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *ppvObject = v4;
    v4->AddRef(v4);
    CanCastTo = 0;
    goto LABEL_8;
  }
  if ( InlineIsEqualGUID(v5, &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8) )
  {
    *ppvObject = v4;
    CanCastTo = 0;
    goto LABEL_7;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                v4 + 1,
                v6,
                (void **)ppvObject,
                (bool *)v6);
  if ( CanCastTo >= 0 )
LABEL_7:
    (*ppvObject)->AddRef(*ppvObject);
LABEL_8:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewHotKeyHandler,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IPersist,Microsoft::WRL::Details::InterfaceList<IOleWindow,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v4);
  return (unsigned int)CanCastTo;
}
