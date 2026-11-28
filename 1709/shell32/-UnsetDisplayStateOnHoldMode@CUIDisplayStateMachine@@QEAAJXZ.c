/*
 * XREFs of ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x18041C154
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1802A2380 (-OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1802B16C8 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x18041C0BC (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 * Callees:
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x18041C1E0 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 */

__int64 __fastcall CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode(CUIDisplayStateMachine *this)
{
  unsigned int v1; // ebx

  v1 = *((_BYTE *)this + 96) == 0 ? 0x80004005 : 0;
  if ( *((_BYTE *)this + 96) )
  {
    *((_BYTE *)this + 120) = 0;
    *((_BYTE *)this + 96) = 0;
    CUIDisplayStateMachine::_EvaluateEvent(this);
  }
  return v1;
}
