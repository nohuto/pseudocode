/*
 * XREFs of ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x18035CDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18036CD54 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::EndUpFrontConfirmation(COperationStatusTile *this)
{
  COperationStatusTile::_SetStateMachineUserEvent((char *)this - 40, 4LL);
  return 0LL;
}
