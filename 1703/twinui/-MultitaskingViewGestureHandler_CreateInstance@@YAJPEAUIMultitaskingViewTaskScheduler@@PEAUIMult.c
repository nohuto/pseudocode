/*
 * XREFs of ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800991A4
 * Callers:
 *     ?_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ @ 0x18008C530 (-_InitChildServices@CMultitaskingViewServiceProvider@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x180098DA4 (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800990B8 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UITouchpadGesture@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18009950C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UITouchpa.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler_CreateInstance(
        IMultitaskingViewTaskScheduler *mtvTaskScheduler,
        IMultitaskingViewVisibilityService *mtvVisibilityService,
        const _GUID *ppv,
        void **a4)
{
  HRESULT v5; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v7; // rcx
  const _GUID *v8; // r9
  const _GUID *v9; // rdx
  bool *v10; // r9
  MultitaskingViewGestureHandler *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IMultitaskingViewTaskScheduler *arg1; // [rsp+30h] [rbp+8h] BYREF
  IMultitaskingViewVisibilityService *arg2; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler> spThis; // [rsp+40h] [rbp+18h] BYREF

  arg2 = mtvVisibilityService;
  arg1 = mtvTaskScheduler;
  *a4 = 0LL;
  spThis.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&spThis);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spThis,
         (IVirtualDesktopWindowMoveManager **)&arg1,
         (IAppLayoutItem **)&arg2);
  CanCastTo = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C9u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v5);
    goto LABEL_8;
  }
  *a4 = 0LL;
  if ( InlineIsEqualGUID(&GUID_de8d7855_1edf_411b_99bf_0226775c0b72, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    ptr = spThis.ptr_;
    *a4 = spThis.ptr_;
    ptr->AddRef(ptr);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v8) )
    {
      CanCastTo = 0;
      *a4 = spThis.ptr_;
LABEL_5:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 8LL))(*a4);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                  &spThis.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITouchpadGesture,Microsoft::WRL::Details::Nil>,1,0>,
                  v9,
                  a4,
                  v10);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1CAu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&spThis);
  return (unsigned int)CanCastTo;
}
