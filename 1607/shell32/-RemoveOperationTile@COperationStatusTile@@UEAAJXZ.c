/*
 * XREFs of ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x180165550
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180164A10 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::RemoveOperationTile(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 0);
  if ( !*((_DWORD *)this + 46) )
    COperationStatusTile::_SetStateMachineOperationTileEvent((__int64)this - 24, 4);
  return 0LL;
}
