/*
 * XREFs of ??1BatchDismissView@CMultitaskingViewControllerBase@@QEAA@XZ @ 0x1800D493C
 * Callers:
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x1800D4B10 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     ?DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1803290E0 (-DragSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback.c)
 *     ?_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z @ 0x180329938 (-_AnimateDismissView@CMultitaskingViewControllerBase@@IEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ @ 0x1800D49EC (-_CommitDismissView@CMultitaskingViewControllerBase@@AEAAXXZ.c)
 */

void __fastcall CMultitaskingViewControllerBase::BatchDismissView::~BatchDismissView(
        CMultitaskingViewControllerBase::BatchDismissView *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&this->_pController->_cBatchDismiss, 0xFFFFFFFF) == 1 )
    CMultitaskingViewControllerBase::_CommitDismissView(this->_pController);
}
