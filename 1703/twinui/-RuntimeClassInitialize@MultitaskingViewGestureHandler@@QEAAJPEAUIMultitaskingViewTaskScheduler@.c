/*
 * XREFs of ?RuntimeClassInitialize@MultitaskingViewGestureHandler@@QEAAJPEAUIMultitaskingViewTaskScheduler@@PEAUIMultitaskingViewVisibilityService@@@Z @ 0x18007E39C
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x180098DA4 (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopForegroundPolicy@@@Z @ 0x180077194 (--4-$ComPtr@UIVirtualDesktopForegroundPolicy@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopFor.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ @ 0x18007958C (-InternalRelease@-$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeConfig@MultitaskingViewGestureHandler@@AEAAXXZ @ 0x18007E2BC (-InitializeConfig@MultitaskingViewGestureHandler@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VMultitaskingViewGestureState@@UIMultitaskingViewGestureStateInternal@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewGestureStateInternal@@@Z @ 0x18009FAD0 (--$MakeAndInitialize@VMultitaskingViewGestureState@@UIMultitaskingViewGestureStateInternal@@@Det.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::RuntimeClassInitialize(
        MultitaskingViewGestureHandler *this,
        IVirtualDesktopWindowMoveManager *mtvTaskScheduler,
        IAppLayoutItem *mtvVisibilityService)
{
  IMultitaskingViewGestureStateInternal *ptr; // rcx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v10; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopForegroundPolicy>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->m_mtvTaskScheduler,
    mtvTaskScheduler);
  if ( (IAppLayoutItem *)this->m_mtvVisibilityService.ptr_ != mtvVisibilityService )
  {
    v10.ptr_ = mtvVisibilityService;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v10);
    v10.ptr_ = (IAppLayoutItem *)this->m_mtvVisibilityService.ptr_;
    this->m_mtvVisibilityService.ptr_ = (IMultitaskingViewVisibilityService *)mtvVisibilityService;
    Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease((Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *)&v10);
  }
  MultitaskingViewGestureHandler::InitializeConfig(this);
  QueryPerformanceFrequency(&this->m_tickFrequency);
  ptr = this->m_gestureStateInternal.ptr_;
  if ( ptr )
  {
    this->m_gestureStateInternal.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewGestureState,IMultitaskingViewGestureStateInternal>(&this->m_gestureStateInternal.ptr_);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x9Bu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v6);
  return v7;
}
