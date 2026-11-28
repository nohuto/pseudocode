/*
 * XREFs of ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180164A10
 * Callers:
 *     ?_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z @ 0x1801650D0 (-_RefreshDisplayProgress@COperationStatusTile@@AEAAX_K0@Z.c)
 *     ?RemoveOperationTile@COperationStatusTile@@UEAAJXZ @ 0x180165550 (-RemoveOperationTile@COperationStatusTile@@UEAAJXZ.c)
 *     ?DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z @ 0x1803452D0 (-DisplayInterrupt@COperationStatusTile@@UEAAJPEAUIOperationInterrupt@@@Z.c)
 *     ?OnPausedCallback@COperationStatusTile@@UEAAJXZ @ 0x180347010 (-OnPausedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?OnResumedCallback@COperationStatusTile@@UEAAJXZ @ 0x180347240 (-OnResumedCallback@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x180347BA0 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineOperationTileEvent(__int64 a1, int a2)
{
  _DWORD *v3; // rcx

  v3 = (_DWORD *)(a1 + 184);
  *v3 = a2;
  CUICommandStateMachine::_EvaluateEvent(v3, 0LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 72LL))(*(_QWORD *)(a1 + 352));
}
