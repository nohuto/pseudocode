/*
 * XREFs of ?NotifyAnimationTerminatedFocusReceived@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18035E150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyAnimationTerminatedFocusReceived(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_OnAnimationTerminatedFocusReceived((COperationStatusService *)((char *)this - 104), a2);
}
