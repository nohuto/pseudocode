/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803460C0
 * Callers:
 *     <none>
 * Callees:
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1801641EC (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180349654 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     Template_qqq @ 0x18034D4B0 (Template_qqq.c)
 */

__int64 __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qqq(a1, a2, *(_DWORD *)(a1 + 516), a2, *(_DWORD *)(a3 + 20));
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 192));
  if ( *(_DWORD *)(a3 + 20) == 3 )
  {
    v6 = 0LL;
    if ( a1 != 16 )
      v6 = a1 + 8;
    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 336) + 64LL))(*(_QWORD *)(a1 + 336), v6);
  }
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
