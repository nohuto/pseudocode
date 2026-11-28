/*
 * XREFs of ?IsGestureActive@TouchpadGestureHandler@@UEBA_NXZ @ 0x18053DFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TouchpadGestureHandler::IsGestureActive(TouchpadGestureHandler *this)
{
  return *((_DWORD *)this + 10) != 0;
}
