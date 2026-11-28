/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeGestureHandler@@UITouchpadGesture@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGesture@@@Z @ 0x18006E7DC
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ @ 0x18006EA0C (-RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPositionAdjustmentHistory@@UIPositionAdjustmentHistoryTestHook@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006E230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPositionAdjustm.c)
 *     ??0TouchpadVolumeGestureHandler@@QEAA@XZ @ 0x180073714 (--0TouchpadVolumeGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeGestureHandler,ITouchpadGesture,>(
        IUnknown **result)
{
  TouchpadVolumeGestureHandler *v2; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture> *v3; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITouchpadVolumeGestureHandler,ITouchpadGesture> *v4; // rdi
  const _GUID *v5; // rcx
  const _GUID *v6; // rcx
  int v7; // ebx

  *result = 0LL;
  v2 = (TouchpadVolumeGestureHandler *)operator new(0x48uLL, &std::nothrow);
  if ( !v2 )
    return (unsigned int)-2147024882;
  TouchpadVolumeGestureHandler::TouchpadVolumeGestureHandler(v2);
  *result = 0LL;
  v4 = v3;
  if ( InlineIsEqualGUID(&GUID_2efbb7b2_92ab_4d26_9e07_39c400ca8603, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *result = v4;
    v4->AddRef(v4);
    v7 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v5, &GUID_1d8f3ed0_02cb_4293_b8c9_a723f7a434a8) )
    {
      *result = v4;
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v6, v6) )
      {
        v7 = 0;
        *result = &v4->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>;
      }
      else
      {
        v7 = -2147467262;
      }
      if ( v7 < 0 )
        goto LABEL_10;
    }
    (*result)->AddRef(*result);
  }
LABEL_10:
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::Release(v4);
  return (unsigned int)v7;
}
