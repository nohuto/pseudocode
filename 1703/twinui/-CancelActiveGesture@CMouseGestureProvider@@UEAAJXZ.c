/*
 * XREFs of ?CancelActiveGesture@CMouseGestureProvider@@UEAAJXZ @ 0x1800CEEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::CancelActiveGesture(CMouseGestureProvider *this)
{
  *(_WORD *)&this->_fMouseDown = 0;
  return 0LL;
}
