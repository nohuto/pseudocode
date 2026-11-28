/*
 * XREFs of ?OnViewportStatusChanged@CCrossSlideGestureProvider@@UEAAJPEAUIDirectManipulationViewport@@W4DIRECTMANIPULATION_STATUS@@1@Z @ 0x1802EA880
 * Callers:
 *     <none>
 * Callees:
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802EAB98 (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnViewportStatusChanged(
        CCrossSlideGestureProvider *this,
        IDirectManipulationViewport *__formal,
        DIRECTMANIPULATION_STATUS current,
        DIRECTMANIPULATION_STATUS previous)
{
  if ( current == DIRECTMANIPULATION_SUSPENDED && LOBYTE(this->_nShortThreshold) )
    CCrossSlideGestureProvider::_CompleteActiveGesture((CCrossSlideGestureProvider *)((char *)this - 16));
  return 0LL;
}
