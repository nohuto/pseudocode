/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x180098DA4
 * Callers:
 *     ?MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800991A4 (-MultitaskingViewGestureHandler_CreateInstance@@YAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMult.c)
 * Callees:
 *     ??0MultitaskingViewGestureHandler@@QEAA@XZ @ 0x18007E234 (--0MultitaskingViewGestureHandler@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x18007E39C (-RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@.c)
 *     ?InternalRelease@?$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1800990B8 (-InternalRelease@-$ComPtr@VMultitaskingViewGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIFullScreenPositionerNotification@@U?$InterfaceList@UIRudeWindowManagerEvents@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802DF994 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIFullScreenPositionerNotification@@U-$Interface.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureHandler,MultitaskingViewGestureHandler,IMultitaskingViewTaskScheduler * &,IMultitaskingViewVisibilityService * &>(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **ppvObject,
        IVirtualDesktopWindowMoveManager **arg1,
        IAppLayoutItem **arg2)
{
  MultitaskingViewGestureHandler *v6; // rax
  int v7; // edi
  IAppLayoutItem *v8; // r8
  IVirtualDesktopWindowMoveManager *v9; // rdx
  MultitaskingViewGestureHandler *v10; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v11; // rbx
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v6 = (MultitaskingViewGestureHandler *)operator new(0x98uLL, &std::nothrow);
  if ( v6 )
  {
    MultitaskingViewGestureHandler::MultitaskingViewGestureHandler(v6);
    v8 = *arg2;
    v9 = *arg1;
    v11 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutItemBuilder,IAppLayoutItem,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)v10;
    object.ptr_ = v10;
    v7 = MultitaskingViewGestureHandler::RuntimeClassInitialize(v10, v9, v8);
    if ( v7 >= 0 )
    {
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotification,Microsoft::WRL::Details::InterfaceList<IRudeWindowManagerEvents,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v11);
      *ppvObject = v11;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::ComPtr<MultitaskingViewGestureHandler>::InternalRelease(&object);
  return (unsigned int)v7;
}
