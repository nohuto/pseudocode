/*
 * XREFs of ?GetInitialMode@CDragVisual@@UEAA?AW4DragVisualMode@@XZ @ 0x1800CED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetInitialMode(CDragVisual *this)
{
  return LODWORD(this->_spCachedThumbnailParent.ptr_);
}
