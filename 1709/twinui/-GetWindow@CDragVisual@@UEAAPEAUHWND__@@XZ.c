/*
 * XREFs of ?GetWindow@CDragVisual@@UEAAPEAUHWND__@@XZ @ 0x1800B9720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IDCompThumbnail *__fastcall CDragVisual::GetWindow(CDragVisual *this)
{
  return this->_spCachedThumbnailParent.ptr_;
}
