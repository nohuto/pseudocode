/*
 * XREFs of ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1802AAEAC
 * Callers:
 *     ?Cancel@COperationStatusTile@@UEAAJXZ @ 0x1802A39A0 (-Cancel@COperationStatusTile@@UEAAJXZ.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1802B1BF8 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z @ 0x180195DC0 (-_SetStateMachineOperationTileEvent@COperationStatusTile@@AEAAXW4OPERATION_EVENT@@@Z.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1802A4B34 (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1802A95B0 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1802B3F58 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1802B5C10 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

__int64 __fastcall COperationStatusTile::_CancelCore(__int64 a1, int a2)
{
  bool v3; // di
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2 == 1;
  if ( *(_BYTE *)(a1 + 536) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 352) + 56LL))(
               *(_QWORD *)(a1 + 352),
               a1 + 24);
  }
  else
  {
    v5 = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
    if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation(
            (__int64)&v5,
            (unsigned int)(1 - a2),
            7 - (a2 != 1)) )
    {
      if ( *(_DWORD *)(a1 + 200) == 2 )
        *(_QWORD *)(a1 + 368) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(0LL, 4LL);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 352) + 48LL))(*(_QWORD *)(a1 + 352));
      COperationStatusTile::_SetStateMachineUserEvent(a1, 1LL);
      if ( *(_DWORD *)(a1 + 208) == 10 )
        COperationStatusTile::_SetStateMachineOperationTileEvent(a1, 4);
    }
    *(_BYTE *)(a1 + 536) = 1;
    result = COperationStatusTile::Release((COperationStatusTile *)a1);
  }
  *(_BYTE *)(a1 + 529) = v3;
  return result;
}
