/*
 * XREFs of ?GetSourcePosition@SwitchItemThumbnailElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800CF3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall SwitchItemThumbnailElement::GetSourcePosition(
        SwitchItemThumbnailElement *this,
        Geometry::CRect *result)
{
  int v2; // eax
  int v3; // r8d
  Geometry::CRect *v4; // rax

  v2 = this[-1].m_metrics.closeButtonMargins.cxRightWidth
     - LODWORD(this[-1].m_metrics.hotTrackBorderOpacity.highContrastOpacity);
  v3 = this[-1].m_metrics.closeButtonMargins.cxLeftWidth
     - LODWORD(this[-1].m_metrics.hotTrackBorderOpacity.normalOpacity);
  result->left = 0;
  result->top = 0;
  result->bottom = v2;
  v4 = result;
  result->right = v3;
  return v4;
}
