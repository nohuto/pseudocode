/*
 * XREFs of ?GetContextMenu@CAsyncSwitchItemController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1803013A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAsyncSwitchItemController::GetContextMenu(
        CAsyncSwitchItemController *this,
        ISwitchItem *pSwitchItem,
        HMENU__ **pMenu)
{
  return ((__int64 (__fastcall *)(ISwitchItemController *, ISwitchItem *, HMENU__ **))this->_spController.ptr_->GetContextMenu)(
           this->_spController.ptr_,
           pSwitchItem,
           pMenu);
}
