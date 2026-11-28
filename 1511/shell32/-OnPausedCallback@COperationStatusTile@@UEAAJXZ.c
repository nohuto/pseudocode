/*
 * XREFs of ?OnPausedCallback@COperationStatusTile@@UEAAJXZ @ 0x180360110
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x18021A9F0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::OnPausedCallback(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 2);
  return 0LL;
}
