/*
 * XREFs of ?DragSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x1803380F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGridTelemetryController::DragSwitchItem(
        CGridTelemetryController *this,
        ISwitchItem *pSwitchItem,
        IExternalDragCallback *pCallback)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    ptr->DragSwitchItem(ptr, pSwitchItem, pCallback);
}
