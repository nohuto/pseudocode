/*
 * XREFs of ?CancelActiveGesture@CMouseGestureProvider@@UEAAJXZ @ 0x1801E47E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMouseGestureProvider::CancelActiveGesture(CMouseGestureProvider *this)
{
  *(_WORD *)((char *)this + 33) = 0;
  return 0LL;
}
