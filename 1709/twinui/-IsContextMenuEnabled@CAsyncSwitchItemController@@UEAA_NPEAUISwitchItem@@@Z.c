/*
 * XREFs of ?IsContextMenuEnabled@CAsyncSwitchItemController@@UEAA_NPEAUISwitchItem@@@Z @ 0x180301400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncSwitchItemController::IsContextMenuEnabled(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem)
{
  return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *))this->_spController.ptr_->IsContextMenuEnabled)(
           this->_spController.ptr_,
           pSwitchItem);
}
