/*
 * XREFs of ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x180478080
 * Callers:
 *     ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x180478150 (-FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::ContinueSwipe(
        TouchpadActionsGestureHandler *this,
        __int64 dx,
        __int64 dy,
        ITouchpadAction **__formal)
{
  int ptr; // ecx

  LODWORD(this->m_currentAction.ptr_) += dx;
  ptr = (int)this->m_currentAction.ptr_;
  HIDWORD(this->m_currentAction.ptr_) += dy;
  if ( !LOBYTE(this->m_cumulativeDeltaX)
    && ptr * ptr + HIDWORD(this->m_currentAction.ptr_) * HIDWORD(this->m_currentAction.ptr_) >= 2250000 )
  {
    this->m_actionsManager.ptr_->GetAction(
      this->m_actionsManager.ptr_,
      (TOUCHPAD_GESTURE_TYPE)dx,
      (TOUCHPAD_GESTURE_DIRECTION)dy,
      __formal);
    LOBYTE(this->m_cumulativeDeltaX) = 1;
  }
  return 0LL;
}
