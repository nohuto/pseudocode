/*
 * XREFs of ?IsDraggable@CAsyncSwitchItemController@@UEAA?AW4DragEffects@@PEAUISwitchItem@@@Z @ 0x18032DCC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncSwitchItemController::IsDraggable(CAsyncSwitchItemController *this, ISwitchItem *pSwitchItem)
{
  return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *))this->_spController.ptr_->IsDraggable)(
           this->_spController.ptr_,
           pSwitchItem);
}
