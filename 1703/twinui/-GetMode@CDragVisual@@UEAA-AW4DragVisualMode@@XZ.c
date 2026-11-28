/*
 * XREFs of ?GetMode@CDragVisual@@UEAA?AW4DragVisualMode@@XZ @ 0x1800CED30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisual::GetMode(CDragVisual *this)
{
  return HIDWORD(this->_spCachedThumbnailParent.ptr_);
}
