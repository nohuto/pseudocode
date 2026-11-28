/*
 * XREFs of ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x1803148D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180314ADC (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x180314C44 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 *     ?ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z @ 0x180314FB8 (-ShouldProcessGestureInput@MultitaskingViewGestureHandler@@AEBA_NAEBUMultitaskingViewState@1@@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::ContinueSwipe(
        MultitaskingViewGestureHandler *this,
        int dx,
        __int64 dy,
        __int64 __formal,
        int __formal_0,
        unsigned int pointerId)
{
  int v8; // edi
  MultitaskingViewGestureHandler *v9; // rsi
  HRESULT MultitaskingViewState; // eax
  unsigned int v11; // ebx
  HRESULT v13; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewGestureHandler::MultitaskingViewState state; // [rsp+30h] [rbp+8h] BYREF

  v8 = dy;
  ((void (__fastcall *)(IMultitaskingViewVisibilityService *, __int64, __int64, __int64))this->m_mtvVisibilityService.ptr_->IsViewVisible)(
    this->m_mtvVisibilityService.ptr_,
    2LL,
    dy,
    __formal);
  LODWORD(this->m_touchpadSettingsManager.ptr_) += dx;
  HIDWORD(this->m_touchpadSettingsManager.ptr_) += v8;
  v9 = (MultitaskingViewGestureHandler *)((char *)this - 8);
  state.visibleView = MVT_NONE;
  state.desktopRaised = 0;
  MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(v9, &state);
  v11 = MultitaskingViewState;
  if ( MultitaskingViewState >= 0 )
  {
    if ( !MultitaskingViewGestureHandler::ShouldProcessGestureInput(v9, &state) )
      return 0LL;
    v13 = MultitaskingViewGestureHandler::ProcessGestureInput(v9, TraceLogging, &state, pointerId);
    v11 = v13;
    if ( v13 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xC2u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
        v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC0u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      MultitaskingViewState);
  }
  return v11;
}
