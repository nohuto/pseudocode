/*
 * XREFs of ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180165830
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x180164DFC (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180164F5C (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 *     ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ @ 0x18034AD4C (-_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::SetMode(__int64 a1, int a2)
{
  __int64 v3; // rcx
  DirectUI::Element **v4; // rbx
  unsigned int updated; // edi

  v3 = a1 + 160;
  *(_DWORD *)(v3 + 8) = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 2LL);
  v4 = (DirectUI::Element **)(a1 - 24);
  updated = COperationStatusTile::_UpdateStatusElements(v4, 0);
  if ( COperationStatusTile::_CheckIfTileShouldUpdate((COperationStatusTile *)v4) )
    COperationStatusTile::_NotifyUpdateProgress((COperationStatusTile *)v4);
  return updated;
}
