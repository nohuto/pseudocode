/*
 * XREFs of ?DragSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@PEAUIExternalDragCallback@@@Z @ 0x18030B960
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
