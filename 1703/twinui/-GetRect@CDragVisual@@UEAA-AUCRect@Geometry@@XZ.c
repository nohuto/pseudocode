/*
 * XREFs of ?GetRect@CDragVisual@@UEAA?AUCRect@Geometry@@XZ @ 0x180491880
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall CDragVisual::GetRect(CDragVisual *this, tagPOINT *result)
{
  *(Geometry::CRect *)&result->x = this->_rcWindow;
  MapWindowPoints((HWND)this->_spHost.ptr_, 0LL, result, 2u);
  return result;
}
