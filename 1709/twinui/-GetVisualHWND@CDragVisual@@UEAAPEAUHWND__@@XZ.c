/*
 * XREFs of ?GetVisualHWND@CDragVisual@@UEAAPEAUHWND__@@XZ @ 0x1800B9750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

IDCompThumbnail *__fastcall CDragVisual::GetVisualHWND(CDragVisual *this)
{
  return this->_spCachedThumbnail.ptr_;
}
