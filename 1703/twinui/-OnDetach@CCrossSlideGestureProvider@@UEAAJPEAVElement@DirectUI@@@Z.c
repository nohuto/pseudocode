/*
 * XREFs of ?OnDetach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802EA6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ @ 0x1802EBBD8 (-_ReleaseRegion@CCrossSlideGestureProvider@@AEAAJXZ.c)
 */

__int64 __fastcall CCrossSlideGestureProvider::OnDetach(CCrossSlideGestureProvider *this, DirectUI::Element *pe)
{
  HINTERACTIONCONTEXT__ *hInteractionContext; // rcx
  HINTERACTIONCONTEXT__ *hRailBreakInteractionContext; // rcx

  CCrossSlideGestureProvider::_ReleaseRegion(this);
  hInteractionContext = this->_hInteractionContext;
  if ( hInteractionContext )
    DestroyInteractionContext(hInteractionContext);
  hRailBreakInteractionContext = this->_hRailBreakInteractionContext;
  if ( hRailBreakInteractionContext )
    DestroyInteractionContext(hRailBreakInteractionContext);
  this->_pAttachedElement = 0LL;
  return 0LL;
}
