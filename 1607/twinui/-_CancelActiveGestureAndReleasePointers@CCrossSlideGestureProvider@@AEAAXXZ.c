/*
 * XREFs of ?_CancelActiveGestureAndReleasePointers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F8240
 * Callers:
 *     ?CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ @ 0x1803F7C80 (-CancelActiveGesture@CCrossSlideGestureProvider@@UEAAJXZ.c)
 *     ?OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F7D80 (-OnEvent@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F81EC (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 */

void __fastcall CCrossSlideGestureProvider::_CancelActiveGestureAndReleasePointers(CCrossSlideGestureProvider *this)
{
  CCrossSlideGestureProvider::_CancelActiveGesture(this);
  CCrossSlideGestureProvider::_StopTrackingPointers(this);
}
