/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x18015C758
 * Callers:
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18015CA30 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180197A68 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180284350 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x18015C780 (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}
