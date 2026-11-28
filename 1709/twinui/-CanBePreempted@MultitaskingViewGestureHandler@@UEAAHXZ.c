/*
 * XREFs of ?CanBePreempted@MultitaskingViewGestureHandler@@UEAAHXZ @ 0x1802E78F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z @ 0x1802E7B6C (-GetMultitaskingViewState@MultitaskingViewGestureHandler@@AEBAJPEAUMultitaskingViewState@1@@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureHandler::CanBePreempted(MultitaskingViewGestureHandler *this)
{
  __int64 result; // rax
  MultitaskingViewGestureHandler::MultitaskingViewState state; // [rsp+30h] [rbp+8h] BYREF

  state.visibleView = MVT_NONE;
  if ( MultitaskingViewGestureHandler::GetMultitaskingViewState(
         (MultitaskingViewGestureHandler *)((char *)this - 8),
         &state) < 0 )
    return 0LL;
  result = 1LL;
  if ( (state.visibleView & 1) != 0 )
    return 0LL;
  return result;
}
