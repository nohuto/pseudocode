/*
 * XREFs of ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1803F7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1803F84E8 (-_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1803F8870 (-_InitializeRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnAttach(CCrossSlideGestureProvider *this, struct DirectUI::Element *a2)
{
  unsigned int v3; // ebx

  *((_QWORD *)this + 35) = a2;
  v3 = 0;
  CCrossSlideGestureProvider::_FindTouchScrollViewers(this);
  if ( *((_QWORD *)this + 18) )
    return (unsigned int)CCrossSlideGestureProvider::_InitializeRegion(this);
  return v3;
}
