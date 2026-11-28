/*
 * XREFs of ?GetInitialMode@CDragVisual@@UEAA?AW4DragVisualMode@@XZ @ 0x1800B9730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetInitialMode(CDragVisual *this)
{
  return LODWORD(this->_spCachedThumbnail.ptr_);
}
