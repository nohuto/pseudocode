/*
 * XREFs of ?SwitchItemDragEnded@CGridTelemetryController@@UEAAXXZ @ 0x180338220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CGridTelemetryController::SwitchItemDragEnded(CGridTelemetryController *this)
{
  ISwitchItemController *ptr; // rcx

  ptr = this->_spSwitchItemController.ptr_;
  if ( ptr )
    ptr->SwitchItemDragEnded(ptr);
}
