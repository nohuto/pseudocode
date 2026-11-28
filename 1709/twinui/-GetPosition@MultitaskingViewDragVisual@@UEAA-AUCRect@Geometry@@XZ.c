/*
 * XREFs of ?GetPosition@MultitaskingViewDragVisual@@UEAA?AUCRect@Geometry@@XZ @ 0x1800B9F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Geometry::CRect *__fastcall MultitaskingViewDragVisual::GetPosition(
        MultitaskingViewDragVisual *this,
        Geometry::CRect *result)
{
  int x; // r9d
  int y; // r11d
  int v4; // r8d
  int v5; // r10d

  x = this->m_currentPosition.x;
  y = this->m_currentPosition.y;
  v4 = -this->m_dragOffset.cx;
  v5 = -this->m_dragOffset.cy;
  result->left = x - this->m_dragOffset.cx;
  result->right = v4 + x + this->m_contentSize.cx;
  result->bottom = v5 + y + this->m_contentSize.cy;
  result->top = y + v5;
  return result;
}
