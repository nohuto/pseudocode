/*
 * XREFs of ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18034CA80
 * Callers:
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180164274 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ @ 0x180344D70 (-AutoPauseOperation@COperationStatusTile@@UEAAJXZ.c)
 *     ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x180344DB0 (-BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x180345380 (-EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x180347BA0 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x180349608 (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_SetStateMachineUserEvent(__int64 a1, int a2)
{
  _BYTE *v2; // rbx
  int v4; // edx

  v2 = (_BYTE *)(a1 + 184);
  *(_DWORD *)(a1 + 188) = a2;
  if ( a2 )
  {
    v4 = a2 - 1;
    if ( v4 )
    {
      if ( v4 == 3 )
      {
        *(_QWORD *)(a1 + 224) = GetTickCount64();
        v2[56] = 1;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 272) = GetTickCount64();
      v2[104] = 1;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 248) = GetTickCount64();
    v2[80] = 1;
  }
  CUICommandStateMachine::_EvaluateEvent((__int64)v2, 1);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 72LL))(*(_QWORD *)(a1 + 352));
}
