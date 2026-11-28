/*
 * XREFs of ?_EvaluateEvent@CUICommandStateMachine@@AEAAXW4TILE_EVENT_TYPE@@@Z @ 0x180166B24
 * Callers:
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180164A10 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180165830 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x180166A94 (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x18034CA80 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801640EC (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 *     CancellingOperationMode @ 0x180194C00 (CancellingOperationMode.c)
 *     InterruptingOperationEvent @ 0x180195C50 (InterruptingOperationEvent.c)
 *     RemoveTileOperationEvent @ 0x180196030 (RemoveTileOperationEvent.c)
 *     ErrorOperationEvent @ 0x180196430 (ErrorOperationEvent.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUICommandStateMachine::_EvaluateEvent(__int64 a1, int a2)
{
  char v2; // r8
  __int64 v3; // rbp
  char v4; // si
  __int64 v5; // rdi
  char v7; // al
  __int64 v8; // rcx
  void (*v9)(void); // rax
  __int128 v10; // [rsp+20h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  v4 = 0;
  DWORD2(v10) = 14;
  v5 = 0LL;
  while ( !v2 )
  {
    if ( v4 )
      return;
    v10 = *((_OWORD *)&off_1805B5380 + 21 * *(int *)(a1 + 16) + 7 * v3 + v5);
    if ( (_QWORD)v10 )
    {
      *(_DWORD *)(a1 + 20) = *(_DWORD *)(a1 + 24);
      if ( (__int64 (__fastcall *)(_QWORD))v10 == RemoveTileOperationEvent )
      {
        v7 = RemoveTileOperationEvent(a1);
      }
      else if ( (__int64 (__fastcall *)(_QWORD))v10 == ErrorOperationEvent )
      {
        v7 = ErrorOperationEvent(a1);
      }
      else if ( (__int64 (__fastcall *)(_QWORD))v10 == InterruptingOperationEvent )
      {
        v7 = InterruptingOperationEvent(a1);
      }
      else if ( (__int64 (__fastcall *)(_QWORD))v10 == CancellingOperationMode )
      {
        v7 = CancellingOperationMode(a1);
      }
      else
      {
        v7 = ((__int64 (__fastcall *)(__int64))v10)(a1);
      }
      v2 = v7;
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
  if ( DWORD2(v10) == 14 )
    return;
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 16) = DWORD2(v10);
  *(_DWORD *)(a1 + 32) = DWORD2(v10);
  CUIDisplayStateMachine::_EvaluateEvent((CUIDisplayStateMachine *)(a1 + 24));
  v8 = *(_QWORD *)(a1 + 160);
  if ( !v8 )
    return;
  switch ( DWORD2(v10) )
  {
    case 6:
      v9 = *(void (**)(void))(*(_QWORD *)v8 + 80LL);
LABEL_30:
      v9();
      return;
    case 4:
      v9 = *(void (**)(void))(*(_QWORD *)v8 + 48LL);
      goto LABEL_30;
    case 8:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 104LL))(v8);
      if ( *(_DWORD *)(a1 + 12) == 2 )
      {
        v9 = *(void (**)(void))(**(_QWORD **)(a1 + 160) + 32LL);
        goto LABEL_30;
      }
      break;
  }
}
