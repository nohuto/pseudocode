/*
 * XREFs of ?GetContentLocation@CScrollViewer@@UEAA?AUCRect@Geometry@@XZ @ 0x18030D040
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x18015EE08 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 */

Geometry::CRect *__fastcall CScrollViewer::GetContentLocation(CScrollViewer *this, Geometry::CRect *result)
{
  CScrollViewer::_GetVisibleRect((CScrollViewer *)((char *)this - 208), result);
  return result;
}
