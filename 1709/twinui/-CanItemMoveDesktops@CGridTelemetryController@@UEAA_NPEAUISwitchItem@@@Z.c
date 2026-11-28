/*
 * XREFs of ?CanItemMoveDesktops@CGridTelemetryController@@UEAA_NPEAUISwitchItem@@@Z @ 0x18030B880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CGridTelemetryController::CanItemMoveDesktops(CGridTelemetryController *this, ISwitchItem *pSwitchItem)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  return ptr && ptr->CanItemMoveDesktops(ptr, pSwitchItem);
}
