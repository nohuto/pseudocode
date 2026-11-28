/*
 * XREFs of ?NotifyTileSizeChange@COperationStatusService@@UEAAXXZ @ 0x180162900
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::NotifyTileSizeChange(DirectUI::Element **this)
{
  COperationStatusService::_OnTileSizeChange(this - 13);
}
