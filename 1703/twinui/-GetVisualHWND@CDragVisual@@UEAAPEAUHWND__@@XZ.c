/*
 * XREFs of ?GetVisualHWND@CDragVisual@@UEAAPEAUHWND__@@XZ @ 0x1800CECF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IDCompThumbnail *__fastcall CDragVisual::GetVisualHWND(CDragVisual *this)
{
  return this->_spCachedThumbnailParent.ptr_;
}
