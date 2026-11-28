/*
 * XREFs of ?NotifyTileHidden@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180162910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileHidden(
        DirectUI::Element **this,
        struct IOperationStatusTilePriv *a2)
{
  COperationStatusService::_RemoveTile(this - 13, a2);
}
