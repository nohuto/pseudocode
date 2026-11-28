/*
 * XREFs of ?FinishSwipe@MultitaskingViewGestureHandler@@UEAAJHHHHI@Z @ 0x180314A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180314ADC (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 *     ?ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewState@1@I@Z @ 0x180314C44 (-ProcessGestureInput@MultitaskingViewGestureHandler@@AEAAJW4GestureState@@AEBUMultitaskingViewSt.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::FinishSwipe(
        MultitaskingViewGestureHandler *this,
        int dx,
        __int64 dy,
        __int64 __formal,
        int __formal_0,
        unsigned int pointerId)
{
  HRESULT MultitaskingViewState; // eax
  unsigned int v8; // edx
  IMultitaskingViewVisibilityService *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  MultitaskingViewGestureHandler::MultitaskingViewState state; // [rsp+30h] [rbp+8h] BYREF

  ((void (__fastcall *)(IMultitaskingViewVisibilityService *, __int64, __int64, __int64))this->m_mtvVisibilityService.ptr_->IsViewVisible)(
    this->m_mtvVisibilityService.ptr_,
    3LL,
    dy,
    __formal);
  state.visibleView = MVT_NONE;
  state.desktopRaised = 0;
  MultitaskingViewState = MultitaskingViewGestureHandler::GetMultitaskingViewState(
                            (MultitaskingViewGestureHandler *)((char *)this - 8),
                            &state);
  if ( MultitaskingViewState < 0 )
  {
    v8 = 205;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewgesturehandler.cpp",
      MultitaskingViewState);
    goto LABEL_6;
  }
  MultitaskingViewState = MultitaskingViewGestureHandler::ProcessGestureInput(
                            (MultitaskingViewGestureHandler *)((char *)this - 8),
                            TraceLogging|Telemetry,
                            &state,
                            pointerId);
  if ( MultitaskingViewState < 0 )
  {
    v8 = 207;
    goto LABEL_5;
  }
LABEL_6:
  ptr = this->m_mtvVisibilityService.ptr_;
  state = 0LL;
  this->m_touchpadSettingsManager.ptr_ = 0LL;
  ((void (__fastcall *)(IMultitaskingViewVisibilityService *, _QWORD))ptr->IsViewVisible)(ptr, 0LL);
  *(_QWORD *)&this->m_gestureContext.direction = 0LL;
  LODWORD(this->m_horizontalGestureThresholdPercentage) = 0;
  *(long double *)((char *)&this->m_horizontalGestureThresholdPercentage + 4) = 0.0;
  return 0LL;
}
