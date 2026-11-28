/*
 * XREFs of ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1802B3F58
 * Callers:
 *     ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ @ 0x1802A3660 (-AutoPauseOperation@COperationStatusTile@@UEAAJXZ.c)
 *     ?BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x1802A36A0 (-BeginUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ @ 0x1802A4620 (-EndUpFrontConfirmation@COperationStatusTile@@UEAAJXZ.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802AAEAC (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ @ 0x1802AD548 (-_EvaluateAgregatedResponseForStateMachine@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802B1BF8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x1803EA8E4 (-_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z.c)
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
  CUICommandStateMachine::_EvaluateEvent(v2, 1LL);
  return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 72LL))(*(_QWORD *)(a1 + 352));
}
