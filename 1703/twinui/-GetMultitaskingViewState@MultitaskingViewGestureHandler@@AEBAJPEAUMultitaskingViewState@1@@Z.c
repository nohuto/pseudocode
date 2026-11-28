/*
 * XREFs of ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180314ADC
 * Callers:
 *     ?CanBePreempted@MultitaskingViewGestureHandler@@UEAAHXZ @ 0x180314850 (-CanBePreempted@MultitaskingViewGestureHandler@@UEAAHXZ.c)
 *     ?ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x1803148D0 (-ContinueSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x180314A10 (-FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z.c)
 *     ?StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z @ 0x180315020 (-StartSwipe@MultitaskingViewGestureHandler@@UEAAJHHIUTOUCHPAD_GESTURE_CONTEXT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::GetMultitaskingViewState(
        MultitaskingViewGestureHandler *this,
        MultitaskingViewGestureHandler::MultitaskingViewState *mtvState)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  HWND WindowW; // rax
  LRESULT v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  MULTITASKING_VIEW_TYPES visibleViews; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+34h] [rbp+Ch]
  MultitaskingViewGestureHandler::MultitaskingViewState v11; // [rsp+38h] [rbp+10h]

  LOBYTE(visibleViews) = 0;
  v10 = 0;
  *mtvState = (MultitaskingViewGestureHandler::MultitaskingViewState)(unsigned int)visibleViews;
  v3 = this->m_mtvVisibilityService.ptr_->IsViewVisible(
         this->m_mtvVisibilityService.ptr_,
         MVT_ALL_UP_VIEW|MVT_ALT_TAB_VIEW,
         &visibleViews);
  v4 = v3;
  if ( v3 >= 0 )
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v7 = SendMessageW(WindowW, 0x5C6u, 0LL, 0LL);
    v11.visibleView = visibleViews;
    v11.desktopRaised = v7 != 0;
    *mtvState = v11;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1BCu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      v3);
    return v4;
  }
}
