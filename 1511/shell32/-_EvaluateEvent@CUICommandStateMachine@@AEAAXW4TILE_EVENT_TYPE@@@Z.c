/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x18047B09C
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x180129228 (-_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x18021A9F0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180362190 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18036CD54 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z @ 0x18047AFF0 (-_ChangeState@CUICommandStateMachine@@AEAAXW4UI_VISIBLE_STATE@@@Z.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(int *a1, int a2)
{
  char v2; // r8
  __int64 v3; // r14
  char v4; // si
  __int64 v5; // rbx
  BOOL SecuritySet[4]; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  SecuritySet[2] = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    *(_OWORD *)SecuritySet = *((_OWORD *)&off_18066C520 + 21 * a1[4] + 7 * v3 + v5);
    if ( *(_QWORD *)SecuritySet )
    {
      a1[5] = a1[6];
      v2 = (*(__int64 (__fastcall **)(int *))SecuritySet)(a1);
    }
    else
    {
      v4 = 1;
    }
    if ( ++v5 >= 7 )
    {
      if ( !v2 )
        return;
      break;
    }
  }
  CUICommandStateMachine::_ChangeState((__int64)a1, SecuritySet[2]);
}
