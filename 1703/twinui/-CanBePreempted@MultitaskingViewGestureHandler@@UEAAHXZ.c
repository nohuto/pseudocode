/*
 * XREFs of ?CanBePreempted@MultitaskingViewGestureHandler@@UEAAHXZ @ 0x180314850
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x180314ADC (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::CanBePreempted(MultitaskingViewGestureHandler *this)
{
  unsigned int v1; // ecx
  MultitaskingViewGestureHandler::MultitaskingViewState state; // [rsp+30h] [rbp+8h] BYREF

  state.visibleView = MVT_NONE;
  if ( MultitaskingViewGestureHandler::GetMultitaskingViewState(
         (MultitaskingViewGestureHandler *)((char *)this - 8),
         &state) < 0 )
    return 0;
  v1 = 1;
  if ( (state.visibleView & 1) != 0 )
    return 0;
  return v1;
}
