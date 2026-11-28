/*
 * XREFs of ?IsContextMenuEnabled@CGridTelemetryController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18030BA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTelemetryController::IsContextMenuEnabled(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  return ptr && ptr->IsContextMenuEnabled(ptr, pSwitchItem);
}
