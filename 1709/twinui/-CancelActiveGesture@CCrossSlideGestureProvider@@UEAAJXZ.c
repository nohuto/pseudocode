/*
 * XREFs of ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1802BE430
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BE908 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802BFBD8 (-_StopTrackingPointers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::CancelActiveGesture(CCrossSlideGestureProvider *this)
{
  CCrossSlideGestureProvider *v1; // rbx

  if ( LOBYTE(this->_uMaximumVelocity) )
  {
    v1 = (CCrossSlideGestureProvider *)((char *)this - 24);
    CCrossSlideGestureProvider::_CancelActiveGesture((CCrossSlideGestureProvider *)((char *)this - 24));
    CCrossSlideGestureProvider::_StopTrackingPointers(v1);
  }
  return 0LL;
}
