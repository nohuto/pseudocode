/*
 * XREFs of ?IsSafeToDefaultVerb@CDefView@@AEAAHXZ @ 0x1801953D8
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C4F80 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C6200 (-OnSelectionContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_ZoneCheckFrame@CDefView@@AEAAJKH@Z @ 0x1801D540C (-_ZoneCheckFrame@CDefView@@AEAAJKH@Z.c)
 */

_BOOL8 __fastcall CDefView::IsSafeToDefaultVerb(CDefView *this)
{
  return (unsigned int)CDefView::_ZoneCheckFrame(this, 4u, 1) == 0;
}
