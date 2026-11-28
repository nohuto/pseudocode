/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UEBA_NXZ @ 0x18047A0E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return this->m_gestureType != GESTURE_TYPE_NONE;
}
