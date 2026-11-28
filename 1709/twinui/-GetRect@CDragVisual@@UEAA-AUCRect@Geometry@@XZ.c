/*
 * XREFs of ?GetRect@CDragVisual@@UEAA?AUCRect@Geometry@@XZ @ 0x180458030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall CDragVisual::GetRect(CDragVisual *this, tagPOINT *result)
{
  *(_OWORD *)&result->x = *(_OWORD *)&this->_rcMonitorWorkArea.right;
  MapWindowPoints((HWND)this->_spCachedThumbnailParent.ptr_, 0LL, result, 2u);
  return result;
}
