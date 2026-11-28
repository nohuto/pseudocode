/*
 * XREFs of ?GetVisibleBounds@CVirtualDesktopItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1803300D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall CVirtualDesktopItemElement::GetVisibleBounds(
        CVirtualDesktopItemElement *this,
        Geometry::CRect *result)
{
  ((void (__fastcall *)(CVirtualDesktopItemElement *))this->GetPosition)(this);
  InflateRect(result, this->_metrics.outerBorderThickness, 0);
  return result;
}
