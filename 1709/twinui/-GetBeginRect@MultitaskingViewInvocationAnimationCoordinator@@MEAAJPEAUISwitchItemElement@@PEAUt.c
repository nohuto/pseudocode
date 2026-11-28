/*
 * XREFs of ?GetBeginRect@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x1803064E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall MultitaskingViewInvocationAnimationCoordinator::GetBeginRect(
        MultitaskingViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        tagRECT *windowRect)
{
  return MultitaskingViewAnimationCoordinatorBase::GetSourceRect(this, switchItem, windowRect);
}
