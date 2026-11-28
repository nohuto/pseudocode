/*
 * XREFs of ?AnimateComponent@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180011CD0
 * Callers:
 *     ?AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18000FF60 (-AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemE.c)
 *     ?AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180010430 (-AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItem.c)
 *     ?FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitchItemElement@@PEAUIDCompThumbnail@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180010590 (-FinishAnimateVisibleSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAJPEAUISwitch.c)
 * Callees:
 *     ??$_AnimateComponent@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z12@Z @ 0x180011F08 (--$_AnimateComponent@P8IDCompThumbnail@@EAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboar.c)
 */

__int64 __fastcall CSwitchItemElement::AnimateComponent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
           a1 - 208,
           a2,
           a3,
           (unsigned int)a3,
           a4);
}
