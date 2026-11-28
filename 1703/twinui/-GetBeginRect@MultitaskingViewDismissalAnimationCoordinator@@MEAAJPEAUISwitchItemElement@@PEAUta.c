/*
 * XREFs of ?GetBeginRect@MultitaskingViewDismissalAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUtagRECT@@@Z @ 0x180332AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __fastcall MultitaskingViewDismissalAnimationCoordinator::GetBeginRect(
        MultitaskingViewDismissalAnimationCoordinator *this,
        ISwitchItemElement *switchItem,
        tagRECT *windowRect)
{
  return MultitaskingViewAnimationCoordinatorBase::GetDestinationRect(this, switchItem, windowRect);
}
