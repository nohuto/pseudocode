/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802A5CD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802AD590 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     Template_qqq @ 0x1802B639C (Template_qqq.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1804196D8 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

unsigned int __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, unsigned int a2, __int64 a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qqq(a1, a2, *(_DWORD *)(a1 + 516), a2, *(_DWORD *)(a3 + 20));
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 192));
  if ( *(_DWORD *)(a3 + 20) == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 336) + 64LL))(
      *(_QWORD *)(a1 + 336),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
