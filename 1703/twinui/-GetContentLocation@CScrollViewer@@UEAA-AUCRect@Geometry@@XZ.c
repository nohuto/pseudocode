/*
 * XREFs of ?GetContentLocation@CScrollViewer@@UEAA?AUCRect@Geometry@@XZ @ 0x180339850
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800CD748 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

Geometry::CRect *__fastcall CScrollViewer::GetContentLocation(CScrollViewer *this, Geometry::CRect *result)
{
  CScrollViewer::_GetVisibleRect((CScrollViewer *)((char *)this - 200), result);
  return result;
}
