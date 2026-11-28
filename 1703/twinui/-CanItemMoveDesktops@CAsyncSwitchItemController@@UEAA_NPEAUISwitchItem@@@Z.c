/*
 * XREFs of ?CanItemMoveDesktops@CAsyncSwitchItemController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18032DA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncSwitchItemController::CanItemMoveDesktops(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem)
{
  return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *))this->_spController.ptr_->CanItemMoveDesktops)(
           this->_spController.ptr_,
           pSwitchItem);
}
